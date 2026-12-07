/*
 * XREFs of ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?OpenAdapter@DXGPROCESS@@QEAAJPEAVADAPTER_RENDER@@_N@Z
 * Callees:
 *     ?Allocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJI@Z
 *     ?CloseVidMmAdapter@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAXPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?DdiCreateProcess@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEPROCESS@@@Z
 *     ?Deallocate@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAXXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?InitializeForHardware@DXGPROCESS_ADAPTER_INFO_PASID_DATA@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsVmProcessOrVmValidation@DXGPROCESS@@QEAAEPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS_RENDER_ADAPTER_INFO::Initialize(
        DXGPROCESS_RENDER_ADAPTER_INFO *this,
        unsigned __int64 a2,
        struct ADAPTER_RENDER *a3)
{
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rsi
  UINT v9; // ebx
  int v10; // eax
  void *v11; // rax
  char IsVmProcessOrVmValidation; // al
  __int64 v13; // r8
  unsigned int v14; // edx
  int v15; // eax
  int v17; // eax
  unsigned int ProcessID; // eax
  unsigned int i; // r8d
  __int64 v20; // rdx
  int v21; // eax
  const wchar_t *v22; // r9
  __int64 v23; // rdx
  DXGPROCESS *v24; // rcx
  void *v25; // rcx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-79h]
  __int64 v28; // [rsp+20h] [rbp-79h]
  __int64 v29; // [rsp+28h] [rbp-71h]
  _DXGKARG_CREATEPROCESS v30; // [rsp+50h] [rbp-49h] BYREF
  __int128 v31; // [rsp+88h] [rbp-11h]
  __int128 v32; // [rsp+98h] [rbp-1h]
  __int128 v33; // [rsp+A8h] [rbp+Fh]

  LODWORD(v6) = 0;
  if ( !*((_BYTE *)this + 109) )
  {
    if ( !*(_BYTE *)(*((_QWORD *)a3 + 2) + 209LL) )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)a3 + 95) + 8LL) + 1136LL))(*((_QWORD *)a3 + 96));
      v6 = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry2(2LL, *((_QWORD *)a3 + 2), v7);
        v28 = *((_QWORD *)a3 + 2);
        WdLogGlobalForLineNumber = 2551;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to open vidmm process adapter info for adapter 0x%I64x. Status: 0x%I64x",
          v28,
          v6,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v6;
      }
      *((_BYTE *)this + 108) = 1;
    }
    v8 = *((_QWORD *)a3 + 2);
    v9 = *(_DWORD *)(v8 + 296);
    if ( (*(_DWORD *)(v8 + 2580) & 0x80u) == 0
      && !(unsigned __int8)DXGADAPTER::IsGpuVaIoMmuSupported(*((DXGADAPTER **)a3 + 2)) )
    {
LABEL_7:
      v10 = *(_DWORD *)(v8 + 2580);
      if ( (v10 & 0x80u) != 0
        || (v10 & 0x40) != 0
        || (unsigned __int8)DXGADAPTER::IsGpuVaIoMmuSupported((DXGADAPTER *)v8)
        || (unsigned __int8)DXGADAPTER::IsGpuVaIoMmuGlobalSupported((DXGADAPTER *)v8) )
      {
        v11 = *(void **)(a2 + 64);
        memset(&v30.hKmdProcess, 0, 48);
        v30.hDxgkProcess = v11;
        v30.Flags.Value = ((*(_DWORD *)(a2 + 408) & 2) != 0) | (2 * (*(_DWORD *)(a2 + 408) & 1));
        IsVmProcessOrVmValidation = DXGPROCESS::IsVmProcessOrVmValidation((DXGPROCESS *)a2, (struct DXGADAPTER *)v8);
        v14 = *(_DWORD *)(a2 + 408);
        v30.Flags.Value = v30.Flags.Value & 0xFFFFFFF3 | (4 * (IsVmProcessOrVmValidation & 1 | (2 * ((v14 >> 7) & 1))));
        if ( (v14 & 0x100) != 0 )
        {
          if ( (v14 & 0x100) != 0 )
          {
            v24 = *(DXGPROCESS **)(a2 + 592);
          }
          else
          {
            v24 = (DXGPROCESS *)(a2 & -(__int64)((v14 & 0x80u) != 0));
          }
          v25 = (void *)*((_QWORD *)DXGPROCESS::GetRenderAdapterInfo(v24, *(_DWORD *)(v8 + 240)) + 6);
          v30.pProcessName = *(WCHAR **)(a2 + 624);
          v30.ProcessNameLength = *(_DWORD *)(a2 + 632);
          v30.hKmdVmWorkerProcess = v25;
        }
        v30.pPasid = (ULONG *)*((_QWORD *)this + 3);
        v15 = *(_DWORD *)(a2 + 408) >> 9;
        v30.NumPasid = v9;
        v31 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        if ( (v15 & 1) != 0 )
        {
          if ( !*(_BYTE *)(v8 + 3170) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2632;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapter->AllowInSessionIsolatedContainer()",
              2632LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v30.Flags.Value |= 0x10u;
        }
        LODWORD(v6) = ADAPTER_RENDER::DdiCreateProcess(a3, &v30, v13);
        if ( (int)v6 < 0 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 2649;
LABEL_15:
          DXGPROCESS_RENDER_ADAPTER_INFO::CloseVidMmAdapter(this, (struct DXGPROCESS *)a2, a3);
          DXGPROCESS_ADAPTER_INFO_PASID_DATA::Deallocate(this);
          return (unsigned int)v6;
        }
        *((_QWORD *)this + 6) = v30.hKmdProcess;
      }
      *((_BYTE *)this + 109) = 1;
      if ( (int)v6 >= 0 )
      {
        return (unsigned int)v6;
      }
      goto LABEL_15;
    }
    LODWORD(v6) = DXGPROCESS_ADAPTER_INFO_PASID_DATA::Allocate(this, v9);
    if ( (int)v6 < 0 )
    {
      WdLogSingleEntry0(6LL);
      v22 = L"Failed to allocate Pasid array";
      v23 = 262145LL;
      v29 = 0LL;
      v27 = 2565LL;
      WdLogGlobalForLineNumber = 2565;
    }
    else
    {
      v17 = *(_DWORD *)(v8 + 444);
      if ( (v17 & 8) != 0 || (v17 & 4) != 0 || (v17 & 0x10) != 0 || (*(_DWORD *)(a2 + 408) & 0x80) != 0 )
      {
        ProcessID = (unsigned int)DXGPROCESS::GetProcessID((DXGPROCESS *)a2);
        for ( i = 0; i < *((_DWORD *)this + 4); *(_DWORD *)(*((_QWORD *)this + 3) + 4 * v20) = ProcessID )
        {
          v20 = i++;
        }
        goto LABEL_7;
      }
      if ( (unsigned __int8)DXGADAPTER::IsGpuVaIoMmuSupported((DXGADAPTER *)v8)
        && (v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))SmmGlobal.V1.CreateDomain)(3LL, 0LL, 0LL),
            v6 = v21,
            v21 < 0) )
      {
        WdLogSingleEntry1(2LL, v21);
        v22 = L"Failed to create Pasid domain: 0x%I64x";
        v29 = 0LL;
        v27 = v6;
        WdLogGlobalForLineNumber = 2586;
      }
      else
      {
        v26 = DXGPROCESS_ADAPTER_INFO_PASID_DATA::InitializeForHardware(this, (struct DXGADAPTER *)v8);
        v6 = v26;
        if ( v26 >= 0 )
        {
          goto LABEL_7;
        }
        WdLogSingleEntry2(2LL, v8, v26);
        v22 = L"Failed to initialize PASIDs for the adapter 0x%I64x. Status: 0x%I64x";
        v29 = v6;
        v27 = v8;
        WdLogGlobalForLineNumber = 2593;
      }
      v23 = 0x40000LL;
    }
    DxgkLogInternalTriageEvent(0LL, v23, 0xFFFFFFFFLL, v22, v27, v29, 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
