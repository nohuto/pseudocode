/*
 * XREFs of ?VidMmPbmmUnlockPagesCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@IIPEB_K@Z
 * Callers:
 *     ?PbmmEvictPage@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VidMmPbmmUnlockPagesCB(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        unsigned int a3,
        unsigned int a4)
{
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64, char))(**(_QWORD **)(*(_QWORD *)a2 + 232LL)
                                                                                   + 24LL))(
    *(_QWORD *)(*(_QWORD *)a2 + 232LL),
    *(_QWORD *)(*(_QWORD *)a2 + 240LL),
    (unsigned __int64)a3 << 12,
    (unsigned __int64)a4 << 12,
    v4);
}
