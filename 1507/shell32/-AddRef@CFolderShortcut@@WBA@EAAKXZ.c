/*
 * XREFs of ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x180165C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 16));
}
