/*
 * XREFs of KeCopyAffinityEx2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall KeCopyAffinityEx2(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v3; // r9
  unsigned __int16 result; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = *(_WORD *)(a1 + 2);
  if ( *a2 <= v3 )
  {
    v3 = *a2;
  }
  *(_WORD *)a1 = v3;
  result = 0;
  for ( *(_DWORD *)(a1 + 4) = 0; result < v3; *(_QWORD *)(a1 + 8 * v6 + 8) = *(_QWORD *)&a2[4 * v6 + 4] )
  {
    v6 = result++;
  }
  for ( ; result < *(_WORD *)(a1 + 2); *(_QWORD *)(a1 + 8 * v7 + 8) = 0LL )
  {
    v7 = result++;
  }
  return result;
}
