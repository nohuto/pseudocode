/*
 * XREFs of ?Free@TokenQueueTableEntry@CTokenManager@@SAXPEAU_RTL_GENERIC_TABLE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall CTokenManager::TokenQueueTableEntry::Free(_RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Buffer);
}
