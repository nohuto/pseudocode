/*
 * XREFs of ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     DSA_SetItem
 */

__int64 __fastcall CAggregateMultipleValues::InitSubValueFlags(HDSA *this, int a2, int a3)
{
  int pitem; // [rsp+40h] [rbp+18h] BYREF

  pitem = a3;
  return !DSA_SetItem(this[3], a2, &pitem) ? 0x80004005 : 0;
}
