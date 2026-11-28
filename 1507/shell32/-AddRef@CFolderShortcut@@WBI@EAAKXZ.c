/*
 * XREFs of ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x180165C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 24));
}
