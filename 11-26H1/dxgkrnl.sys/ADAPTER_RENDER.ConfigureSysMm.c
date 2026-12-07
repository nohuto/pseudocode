/*
 * XREFs of ?ConfigureSysMm@ADAPTER_RENDER@@QEAAJPEATSYSMM_IOMMU_STATE@@@Z
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PHYSICAL_MEMORY_RANGE@@$01@@QEAAPEAU_DXGK_PHYSICAL_MEMORY_RANGE@@I@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::ConfigureSysMm(ADAPTER_RENDER *this, union SYSMM_IOMMU_STATE *a2)
{
  DXGADAPTER *v2; // r9
  int v5; // r10d
  __int64 v6; // r8
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdi
  PVOID v10; // rax
  __int64 v11; // r8
  DXGADAPTER *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  _QWORD *v16; // rcx
  __int128 v17; // [rsp+50h] [rbp-49h] BYREF
  _DXGKARG_QUERYADAPTERINFO v18; // [rsp+60h] [rbp-39h] BYREF
  PVOID P; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp-1h] BYREF
  unsigned int v21; // [rsp+B8h] [rbp+1Fh]

  v2 = (DXGADAPTER *)*((_QWORD *)this + 2);
  P = 0LL;
  v21 = 0;
  v5 = *((_DWORD *)v2 + 645);
  v6 = *((unsigned int *)v2 + 793);
  if ( (v6 & 1) != 0 && (v5 & 0x800) != 0 )
  {
    LOBYTE(v6) = -(v6 & 0x10);
    v7 = 2 - ((_BYTE)v6 != 0);
  }
  else
  {
    v7 = 0;
  }
  if ( (v5 & 0x800) != 0 )
  {
    *(_QWORD *)&v18.Type = 22LL;
    *(_QWORD *)&v18.InputDataSize = 0LL;
    v18.pOutputData = &v17;
    *(_QWORD *)&v18.Flags.0 = 0LL;
    v17 = 0LL;
    HIDWORD(v18.hKmdProcessHandle) = 0;
    v18.pInputData = 0LL;
    v18.OutputDataSize = 16;
    v8 = DXGADAPTER::DdiQueryAdapterInfo(v2, &v18, v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 4534;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to query number of hardware reserved ranges. Status 0x%I64x",
        v9,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_10:
      if ( P != v20 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return (unsigned int)v9;
    }
    if ( (_DWORD)v17 )
    {
      v10 = PagedPoolZeroedArray<_DXGK_PHYSICAL_MEMORY_RANGE,2>::AllocateElements(&P, v17);
      if ( !v10 )
      {
        WdLogSingleEntry1(2LL, (unsigned int)v17);
        WdLogGlobalForLineNumber = 4544;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate array for hardware reserved ranges. ArraySize=%u",
          (unsigned int)v17,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_10;
      }
      v13 = (DXGADAPTER *)*((_QWORD *)this + 2);
      *((_QWORD *)&v17 + 1) = v10;
      if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v13, &v18, v11) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4550;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 4550LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v14 = SysMmFinalizeInitialization(
          *(_QWORD *)(*((_QWORD *)this + 2) + 224LL),
          *(_QWORD *)(*((_QWORD *)this + 2) + 2512LL),
          (*(_DWORD *)(*((_QWORD *)this + 2) + 2580LL) & 0x800) != 0,
          (*(_DWORD *)(*((_QWORD *)this + 2) + 2580LL) & 0x2000) != 0,
          (__int64)P,
          v21,
          v7,
          a2);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = *(_QWORD **)(*((_QWORD *)this + 2) + 224LL);
    v16[36] = ADAPTER_RENDER::IommuOnEnable;
    v16[37] = ADAPTER_RENDER::IommuOnDisable;
    v16[38] = ADAPTER_RENDER::IommuBeginExclusiveAccess;
    v16[39] = ADAPTER_RENDER::IommuEndExclusiveAccess;
    v16[40] = ADAPTER_RENDER::IommuReserveGpuVa;
    v16[41] = ADAPTER_RENDER::IommuFreeGpuVa;
    v16[42] = this;
    if ( P != v20 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, v14);
    WdLogGlobalForLineNumber = 4574;
    if ( P != v20 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v15;
  }
}
