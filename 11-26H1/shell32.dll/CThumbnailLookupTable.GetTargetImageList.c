/*
 * XREFs of ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z
 * Callers:
 *     ?_GetBestFixedAggregateImageList@CThumbnailLookupTable@@AEAAJPEAPEAUIAggregateImageList@@@Z
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CThumbnailLookupTable::GetTargetImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  bool v8; // [rsp+20h] [rbp-18h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  LODWORD(a4) = CThumbnailLookupTable::s_GetTargetImageList(
                  a2,
                  *((_DWORD *)this + 8),
                  *((struct IGangImageList **)this + 5),
                  *((_DWORD *)this + 14),
                  v8,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)a4;
}
