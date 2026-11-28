/*
 * XREFs of ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801BDAB8
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1800E1848 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1801BDA08 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x180236D48 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180245690 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z @ 0x180399290 (-_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803993A0 (-_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::_GetThumbnailControlHost(
        CPreviewThumbnailInner *this,
        struct CThumbnailControlHost **a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct CThumbnailControlHost *Descendent; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  v5 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v4;
}
