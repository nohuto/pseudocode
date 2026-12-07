/*
 * XREFs of EtwpAvlCompareKeyNames
 * Callers:
 *     <none>
 * Callees:
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall EtwpAvlCompareKeyNames(_RTL_AVL_TABLE *Table, const WCHAR *FirstStruct, const WCHAR *SecondStruct)
{
  SIZE_T v4; // rdx
  SIZE_T v5; // r9
  LONG v6; // ecx
  __int64 result; // rax

  v4 = -1LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( SecondStruct[v5] );
  do
  {
    ++v4;
  }
  while ( FirstStruct[v4] );
  v6 = RtlCompareUnicodeStrings(FirstStruct, v4, SecondStruct, v5, 1u);
  result = 0LL;
  if ( v6 >= 0 )
  {
    LOBYTE(result) = v6 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
