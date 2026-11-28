/*
 * XREFs of ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180128C20
 * Callers:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180128BAC (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x1803D987C (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_HideSaveCancelButtons(CPreviewMetadataInner *this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  v3 = StrToID(L"PreviewEditMetadata", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
    DirectUI::Element::SetVisible(Descendent, 0);
}
