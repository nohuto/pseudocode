/*
 * XREFs of ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x18039C1B0
 * Callers:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x18039B530 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18039C728 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ACCEC (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CPreviewMetadataInner::_FireDoneWithFocus(CPreviewMetadataInner *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v3; // [rsp+28h] [rbp-30h]

  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  v3 = CPreviewMetadataInner::DoneWithFocus;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
}
