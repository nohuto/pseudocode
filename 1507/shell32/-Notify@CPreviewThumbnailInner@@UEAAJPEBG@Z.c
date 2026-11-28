/*
 * XREFs of ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x1800209E0
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180097970 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001E44C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001FFD0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180020A78 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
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
    CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 224), 0, 1);
    *((_DWORD *)this + 10) = 0;
  }
  return 0LL;
}
