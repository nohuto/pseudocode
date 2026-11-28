/*
 * XREFs of ?AddRef@CCommonParentUndoUnit@@WCA@EAAKXZ @ 0x180357E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 32));
}
