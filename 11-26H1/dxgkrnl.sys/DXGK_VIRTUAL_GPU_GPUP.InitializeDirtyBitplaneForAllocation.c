/*
 * XREFs of ?InitializeDirtyBitplaneForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiCreateMemoryBasis@ADAPTER_RENDER@@QEAAPEAXPEAU_DXGKARG_CREATEMEMORYBASIS@@@Z
 *     ?InitializeBitplane@DXGK_DIRTY_BITPLANE@@QEAAJ_KI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::InitializeDirtyBitplaneForAllocation(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2)
{
  __int64 v2; // r14
  __int64 v4; // r15
  __int64 v5; // rbx
  unsigned int v6; // esi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  ADAPTER_RENDER *v10; // rcx
  __int64 MemoryBasis; // rax
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // [rsp+20h] [rbp-39h]
  unsigned int v16; // [rsp+50h] [rbp-9h] BYREF
  _DWORD v17[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v18; // [rsp+60h] [rbp+7h]
  __int64 v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h]
  __int128 v21; // [rsp+78h] [rbp+1Fh]

  v2 = *((_QWORD *)this + 23);
  v4 = a2;
  v16 = 0;
  v5 = 112LL * a2;
  v6 = *(_DWORD *)(v5 + v2 + 28);
  v7 = operator new[](0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(v5 + v2 + 80) = v7;
  *(_DWORD *)(v5 + v2 + 64) = v6;
  *(_QWORD *)(v5 + v2 + 72) = 1LL;
  v8 = *((_QWORD *)this + 23);
  v19 = 0LL;
  v20 = 0LL;
  v17[1] = 0;
  v21 = 0LL;
  v17[0] = v6;
  v18 = 1LL;
  v9 = *(_QWORD *)(v5 + v8 + 8);
  *v7 = v9;
  v7[1] = *(_QWORD *)(v5 + *((_QWORD *)this + 23) + 16);
  v10 = (ADAPTER_RENDER *)*((_QWORD *)this + 1);
  v19 = v9;
  v20 = v7[1];
  MemoryBasis = ADAPTER_RENDER::DdiCreateMemoryBasis(v10, (struct _DXGKARG_CREATEMEMORYBASIS *)v17, (__int64)v7);
  *(_QWORD *)(v5 + v2 + 96) = MemoryBasis;
  *(_DWORD *)(v5 + v2 + 104) = 1;
  if ( !MemoryBasis )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 1095;
    return result;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 22) + 16LL)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 1224LL))(
          *(_QWORD *)(*((_QWORD *)this + 1) + 768LL),
          0LL,
          v6,
          &v16);
  v14 = v13;
  if ( v13 >= 0 )
  {
    result = DXGK_DIRTY_BITPLANE::InitializeBitplane(
               (PRTL_BITMAP)(v5 + v2 + 32),
               *(_QWORD *)(v5 + *((_QWORD *)this + 23) + 16),
               v16);
    LODWORD(v14) = result;
    if ( (int)result >= 0 )
    {
      return result;
    }
    WdLogSingleEntry3(2LL, *(_QWORD *)(v5 + *((_QWORD *)this + 23) + 16), v16, v4);
    v15 = *(_QWORD *)(v5 + *((_QWORD *)this + 23) + 16);
    WdLogGlobalForLineNumber = 1116;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VF Size is not a multiple of page size. VF size: 0x%I64x Page size: 0x%I64x Index: %d",
      v15,
      v16,
      v4,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 1105;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to Query Segment Dirty Bit Tracking Caps. Status: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v14;
}
