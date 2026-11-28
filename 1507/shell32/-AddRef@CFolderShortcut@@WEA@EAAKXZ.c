/*
 * XREFs of ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x180165CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 64));
}
