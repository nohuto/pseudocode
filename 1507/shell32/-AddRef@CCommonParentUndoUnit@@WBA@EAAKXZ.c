/*
 * XREFs of ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180168AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCommonParentUndoUnit::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 16));
}
