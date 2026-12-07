/*
 * XREFs of ?UnmapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_DEVICE@@I_N@Z
 * Callers:
 *     ?UnmapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@_NI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_FENCE_STORAGE_PAGE::UnmapGpuVaVidMmAlloc(
        VIDMM_FENCE_STORAGE_PAGE *this,
        VIDMM_GLOBAL **a2,
        unsigned int a3)
{
  VIDMM_GLOBAL *v3; // rsi
  VIDMM_PROCESS *v5; // r14
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // r9
  int v13; // eax
  unsigned __int64 *v14[2]; // [rsp+50h] [rbp-38h] BYREF
  struct _D3DKMT_FREEGPUVIRTUALADDRESS v15; // [rsp+60h] [rbp-28h] BYREF

  v3 = *a2;
  v5 = a2[1];
  if ( (*((_BYTE *)*a2 + 41080) & 0x10) != 0 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v14,
      (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 80),
      1);
    v8 = *((_QWORD *)this + 19);
    if ( !v8 || *(VIDMM_GLOBAL ***)(v8 + 16) != a2 )
    {
      WdLogSingleEntry1(1LL, (__int64)a2);
      v12 = L"VIDMM_FENCE_STORAGE_PAGE_DEV is not found for VIDMM_DEVICE: 0x%I64x";
      WdLogGlobalForLineNumber = 2387;
      goto LABEL_11;
    }
    v9 = *(_DWORD *)(v8 + 32);
    if ( !v9 )
    {
      WdLogSingleEntry1(1LL, (__int64)a2);
      v12 = L"GpuVa is already unmapped for VIDMM_DEVICE: 0x%I64x";
      WdLogGlobalForLineNumber = 2392;
LABEL_11:
      DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)v12, (__int64)a2, 0LL, 0LL, 0LL);
      goto LABEL_12;
    }
    v13 = v9 - 1;
    *(_DWORD *)(v8 + 32) = v13;
    if ( !v13 )
    {
      if ( !VIDMM_PROCESS::GetVirtualAddressAllocator(v5, *(_DWORD *)(*((_QWORD *)v3 + 3) + 240LL), a3) )
      {
        WdLogSingleEntry1(1LL, (__int64)a2);
        v12 = L"GpuVa mapping cannobe done for VIDMM_DEVICE: 0x%I64x";
        WdLogGlobalForLineNumber = 2401;
        goto LABEL_11;
      }
      v15.BaseAddress = *(_QWORD *)(v8 + 40);
      *(_QWORD *)&v15.hAdapter = 0LL;
      v15.Size = 4096LL;
      VIDMM_GLOBAL::VidMmFreeGpuVirtualAddress(v3, v5, &v15, 1, a3);
      *(_QWORD *)(v8 + 40) = 0LL;
    }
LABEL_12:
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v14);
  }
}
