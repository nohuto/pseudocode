/*
 * XREFs of ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ACCEC
 * Callers:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ABF60 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x18039C1B0 (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_HideSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
    DirectUI::Element::SetVisible(Descendent, 0);
}
