/*
 * XREFs of ?OnListenerDetach@?$CSafeElementPtrBase@VElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1801CBB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtrBase<DirectUI::Element>::OnListenerDetach(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}
