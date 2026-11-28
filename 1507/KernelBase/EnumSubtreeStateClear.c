/*
 * XREFs of EnumSubtreeStateClear @ 0x18004DAB4
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001114 (ClassKeyCountSubKeys.c)
 *     EnumStateClear @ 0x18004D110 (EnumStateClear.c)
 *     EnumStateInit @ 0x18004D174 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x18004D3E0 (EnumStateGetNextEnum.c)
 *     EnumStateChooseNext @ 0x18004D4C4 (EnumStateChooseNext.c)
 *     EnumStateCompareSubtrees @ 0x18004D9A4 (EnumStateCompareSubtrees.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall EnumSubtreeStateClear(void **a1)
{
  void **v1; // r8
  BOOLEAN result; // al

  v1 = (void **)*a1;
  if ( *a1 )
  {
    result = (_BYTE)a1 + 24;
    if ( v1 != a1 + 3 )
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  *a1 = 0LL;
  return result;
}
