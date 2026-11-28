/*
 * XREFs of ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x1803D987C
 * Callers:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1803D8BD8 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803D9FB8 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180128C20 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CPreviewMetadataInner::_FireDoneWithFocus(CPreviewMetadataInner *this, __int64 a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]

  CPreviewMetadataInner::_HideSaveCancelButtons(this, a2);
  v4 = CPreviewMetadataInner::DoneWithFocus;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v3, 1, 0);
}
