/*
 * XREFs of KeyStateListDestroy @ 0x18004C830
 * Callers:
 *     EnumTableClear @ 0x18004CFE0 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18004D0BC (StateObjectListClear.c)
 *     EnumStateClear @ 0x18004D110 (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(__int64 a1)
{
  StateObjectListClear(a1, EnumStateDestroy);
  EnumStateClear((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
