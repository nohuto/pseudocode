/*
 * XREFs of ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 */

__int64 __fastcall CPreviewThumbnailInner::Notify(CPreviewThumbnailInner *this, const unsigned __int16 *a2)
{
  int v4; // eax

  if ( *((_DWORD *)this + 18) )
  {
    if ( StrCmpICW(a2, L"ReadingPaneSizer_Visible") || !*((_DWORD *)this + 10) )
    {
      return 0LL;
    }
    v4 = IsReadingPaneVisible(*((struct IUnknown **)this - 2));
  }
  else
  {
    if ( StrCmpICW(a2, L"PreviewPaneSizer_Visible") || !*((_DWORD *)this + 10) )
    {
      return 0LL;
    }
    v4 = IsPreviewPaneVisible(*((struct IUnknown **)this - 2));
  }
  if ( v4 )
  {
    CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 232), 0, 1);
    *((_DWORD *)this + 10) = 0;
  }
  return 0LL;
}
