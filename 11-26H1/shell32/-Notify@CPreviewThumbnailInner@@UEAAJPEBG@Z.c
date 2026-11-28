/*
 * XREFs of ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18015B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800C6470 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800C7064 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800E2644 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::Notify(CPreviewThumbnailInner *this, const unsigned __int16 *a2)
{
  int v4; // eax

  if ( *((_DWORD *)this + 18) )
  {
    if ( StrCmpICW(a2, L"ReadingPaneSizer_Visible") || !*((_DWORD *)this + 10) )
      return 0LL;
    v4 = IsReadingPaneVisible(*((struct IUnknown **)this - 2));
  }
  else
  {
    if ( StrCmpICW(a2, L"PreviewPaneSizer_Visible") || !*((_DWORD *)this + 10) )
      return 0LL;
    v4 = IsPreviewPaneVisible(*((struct IUnknown **)this - 2));
  }
  if ( v4 )
  {
    CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 232), 0, 1);
    *((_DWORD *)this + 10) = 0;
  }
  return 0LL;
}
