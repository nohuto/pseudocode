/*
 * XREFs of sub_1800AC8F4 @ 0x1800AC8F4
 * Callers:
 *     PathCommonPrefixA @ 0x1800ACA80 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180016570 (CharNextA.c)
 */

LPSTR __fastcall sub_1800AC8F4(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
