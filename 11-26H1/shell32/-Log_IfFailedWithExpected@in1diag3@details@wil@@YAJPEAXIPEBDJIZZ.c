/*
 * XREFs of ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BDD70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135870 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180157380 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180239490 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802520D4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805BEF9C (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 wil::details::in1diag3::Log_IfFailedWithExpected(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        unsigned int a5,
        unsigned int a6,
        ...)
{
  unsigned int v6; // ebx
  unsigned int *v7; // r10
  unsigned int i; // eax

  v6 = (unsigned int)a4;
  v7 = &a6;
  if ( (int)a4 < 0 )
  {
    for ( i = 0; i < a5; ++i )
    {
      v7 += 2;
      if ( (_DWORD)a4 == *(v7 - 2) )
        break;
    }
    if ( i == a5 )
      wil::details::in1diag3::_Log_Hr(this, a2, a3, (const char *)(unsigned int)a4);
  }
  return v6;
}
