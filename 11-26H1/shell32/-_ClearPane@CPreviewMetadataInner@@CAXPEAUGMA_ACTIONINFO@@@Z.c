/*
 * XREFs of ?_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x18039B570
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18039B590 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_ClearPane(CPreviewMetadataInner **a1)
{
  if ( !*((_DWORD *)a1 + 8) )
    CPreviewMetadataInner::_ClearPaneAndSetDefaults(a1[1]);
}
