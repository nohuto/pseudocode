/*
 * XREFs of NtfsUsnTableCompare
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUsnTableCompare(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, _QWORD *SecondStruct)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r8

  v3 = SecondStruct[1];
  result = 0LL;
  v5 = FirstStruct[1];
  if ( v5 >= v3 )
  {
    LOBYTE(result) = v5 <= v3;
    return (unsigned int)(result + 1);
  }
  return result;
}
