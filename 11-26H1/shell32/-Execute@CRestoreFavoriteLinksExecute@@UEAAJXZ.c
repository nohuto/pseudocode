/*
 * XREFs of ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x1804286B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
signed int __fastcall CRestoreFavoriteLinksExecute::Execute(CRestoreFavoriteLinksExecute *this)
{
  return CreateAutolistShortcutsInLinksDirAsync();
}
