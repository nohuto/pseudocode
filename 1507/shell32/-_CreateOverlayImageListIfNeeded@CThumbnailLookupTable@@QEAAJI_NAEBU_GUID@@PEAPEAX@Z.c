/*
 * XREFs of ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180269744
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18026829C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802689E0 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180269470 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802697D8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x180503184 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x180503224 (-MapImageSizeToSHIL@@YAHH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(
        CThumbnailLookupTable *this,
        int a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  const struct _GUID *v9; // r9
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  *a5 = 0LL;
  v8 = MapImageSizeToSHIL(a2);
  if ( v8 == -1 )
  {
    v10 = CalculateImageOverlaySideLength(a2);
    if ( v10 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11, v13) + 40) )
      CThumbnailLookupTable::_CreatePerfectImageList(this, v10, v10, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, a5);
  }
  else if ( !a3 )
  {
    CThumbnailLookupTable::_CreateFixedImageList((struct _GUID *)this, v8, 1, v9, a5);
  }
  return 0LL;
}
