/*
 * XREFs of VidSchiSetPagingHwContextPageDirectory
 * Callers:
 *     VidSchSetPagingNodePageDirectory
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 *     __security_check_cookie
 */

void __fastcall VidSchiSetPagingHwContextPageDirectory(__int64 a1, unsigned int a2, UINT a3, UINT a4, UINT64 a5)
{
  LARGE_INTEGER v6; // rbx
  ADAPTER_RENDER *v7; // rcx
  struct _DXGKARG_SETROOTPAGETABLE v8; // [rsp+20h] [rbp-48h] BYREF

  v6 = *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 336) + 8LL * a2);
  if ( (*(_DWORD *)(*(_QWORD *)(v6.QuadPart + 16) + 12LL) & 0x10) != 0 )
  {
    v7 = *(ADAPTER_RENDER **)(a1 + 8);
    *(&v8.Address.SegmentId + 1) = 0;
    *(&v8.NumEntries + 1) = 0;
    v8.hContext = *(HANDLE *)(v6.QuadPart + 48);
    v8.Address.SegmentOffset = a5;
    v8.Address.SegmentId = a4;
    v8.NumEntries = a3;
    ADAPTER_RENDER::DdiSetRootPageTable(v7, &v8);
    *(_QWORD *)(v6.QuadPart + 336) = v8.Address.SegmentOffset;
    VidMmRecordVaPagingHistorySetPageDirectory(*(struct VIDMM_GLOBAL **)(*(_QWORD *)(a1 + 8) + 768LL), 0LL, &v8, v6);
  }
}
