/*
 * XREFs of ?OnListenerDetach@?$CSafeElementPtrBase@VSelectorNoDefault@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010D760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtrBase<DirectUI::SelectorNoDefault>::OnListenerDetach(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}
