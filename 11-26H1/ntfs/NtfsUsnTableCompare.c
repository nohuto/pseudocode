/*
 * XREFs of NtfsUsnTableCompare @ 0x140252BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUsnTableCompare(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r8

  v3 = a3[1];
  result = 0LL;
  v5 = a2[1];
  if ( v5 >= v3 )
  {
    LOBYTE(result) = v5 <= v3;
    return (unsigned int)(result + 1);
  }
  return result;
}
