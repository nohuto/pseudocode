/*
 * XREFs of ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x180165CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 80));
}
