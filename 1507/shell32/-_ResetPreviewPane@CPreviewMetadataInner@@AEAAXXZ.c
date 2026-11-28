/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180128BAC
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180128BF8 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800951A0 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180128C20 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_ResetPreviewPane(CPreviewMetadataInner *this)
{
  SafeRelease<IShellFolder3>((__int64 *)this + 29);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  CPreviewMetadataInner::_StopTimedClearPane(this);
  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  DirectUI::Element::DestroyAll(this, 1);
}
