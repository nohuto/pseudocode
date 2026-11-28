/*
 * XREFs of ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180020210
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001FFD0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180020090 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") && (unsigned int)IsPreviewPaneVisible(*(this - 1)) )
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata(this - 27);
  return v3;
}
