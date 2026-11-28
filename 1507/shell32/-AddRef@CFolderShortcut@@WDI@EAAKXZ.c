/*
 * XREFs of ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x180165CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 56));
}
