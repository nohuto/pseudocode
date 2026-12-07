/*
 * XREFs of ?Initialize@DXGDOORBELL@@IEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 * Callers:
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N11_K1PEAVVIDMM_DEVICE@@@Z
 *     ?VidMmMapCpuVA@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 *     ?VidMmOpenFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDOORBELL::Initialize(_DWORD *a1, char a2)
{
  struct VIDMM_MONITORED_FENCE_STORAGE *v2; // rbp
  VIDMM_EXPORT *v5; // r14
  int FenceStorageSlot; // eax
  __int64 v7; // rsi
  const wchar_t *v8; // r9
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v15; // eax
  HANDLE v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v19; // rax
  int v20; // eax
  HANDLE v21; // rax
  int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+20h] [rbp-78h]
  bool v26; // [rsp+28h] [rbp-70h]

  a1[31] |= 0x11u;
  v2 = (struct VIDMM_MONITORED_FENCE_STORAGE *)(a1 + 18);
  v5 = (VIDMM_EXPORT *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 34);
  FenceStorageSlot = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
                       v5,
                       v2,
                       0LL,
                       0LL,
                       0,
                       v26,
                       2uLL,
                       0,
                       *(struct VIDMM_DEVICE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL) + 792LL));
  v7 = FenceStorageSlot;
  if ( FenceStorageSlot < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, FenceStorageSlot);
    v8 = L"DXGHWQUEUE 0x%I64x: Failed to allocate DoorbellStatus page, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3731;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, *(_QWORD *)a1, v7, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  *((_QWORD *)a1 + 17) = *((_QWORD *)a1 + 10);
  LODWORD(v7) = VIDMM_EXPORT::VidMmOpenFenceStorageSlot(
                  v5,
                  v2,
                  *(struct VIDMM_DEVICE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL) + 792LL));
  if ( (int)v7 < 0 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)a1);
    v23 = *(_QWORD *)a1;
    WdLogGlobalForLineNumber = 3742;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x: Failed to open status fence storage",
      v23,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v7;
  }
  v10 = *(_QWORD *)a1;
  *((_BYTE *)a1 + 170) = 1;
  v11 = VIDMM_EXPORT::VidMmMapCpuVA(
          v5,
          *(struct VIDMM_DEVICE **)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL) + 792LL),
          v2,
          (void **)a1 + 18,
          2u);
  v7 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, v11);
    v8 = L"DXGHWQUEUE 0x%I64x: Failed to map DoorbellStatusCPUVA, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3756;
    goto LABEL_3;
  }
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v13, v12);
  v15 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _DWORD *, int, int))VirtualMemoryInterface)(
          -1LL,
          a1 + 8,
          0LL,
          a1 + 2,
          8400896,
          4);
  v7 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, v15);
    v8 = L"DXGHWQUEUE 0x%I64x: Failed to allocate dummy page for DoorbellCPUVA, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3772;
    goto LABEL_3;
  }
  v16 = MmSecureVirtualMemory(*((PVOID *)a1 + 4), *((_QWORD *)a1 + 1), 4u);
  *((_QWORD *)a1 + 5) = v16;
  if ( !v16 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, -1073741801LL);
    v24 = *(_QWORD *)a1;
    WdLogGlobalForLineNumber = 3785;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x: Failed to secure doorbell CPUVA, returning 0x%I64x",
      v24,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( (a2 & 0x20) != 0 )
  {
    v19 = DxgkGetVirtualMemoryInterface(v18, v17);
    v20 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _DWORD *, int, int))v19)(
            -1LL,
            a1 + 14,
            0LL,
            a1 + 4,
            8400896,
            4);
    v7 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)a1, v20);
      v8 = L"DXGHWQUEUE 0x%I64x: Failed to allocate dummy page for SecondaryDoorbellCPUVA, returning 0x%I64x";
      WdLogGlobalForLineNumber = 3801;
      goto LABEL_3;
    }
    v21 = MmSecureVirtualMemory(*((PVOID *)a1 + 7), *((_QWORD *)a1 + 2), 4u);
    *((_QWORD *)a1 + 8) = v21;
    if ( !v21 )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)a1, -1073741801LL);
      v25 = *(_QWORD *)a1;
      WdLogGlobalForLineNumber = 3814;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGHWQUEUE 0x%I64x: Failed to secure secondary doorbell CPUVA, returning 0x%I64x",
        v25,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  v22 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL)
                                                                                            + 16LL)
                                                                                + 16LL)
                                                                    + 736LL)
                                                        + 8LL)
                                            + 1128LL))(a1);
  v7 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, v22);
    v8 = L"DXGHWQUEUE 0x%I64x: VidSchCreateDoorbell failed with status 0x%I64x";
    WdLogGlobalForLineNumber = 3825;
    goto LABEL_3;
  }
  *((_BYTE *)a1 + 168) = 1;
  return 0LL;
}
