/*
 * XREFs of EnumStateDestroy @ 0x18004CD50
 * Callers:
 *     EnumTableRemoveKey @ 0x18004D848 (EnumTableRemoveKey.c)
 * Callees:
 *     EnumStateClear @ 0x18004D110 (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
