/*
 * XREFs of MiDeleteMoreUnusedSegments
 * Callers:
 *     MiPruneUnusedList
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiDeleteMoreUnusedSegments(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v4; // rax

  if ( *a2 && *(_QWORD *)(a1 + 23104) <= *a2 )
  {
    *a2 = 0LL;
  }
  if ( !a2[1] )
  {
    goto LABEL_3;
  }
  v4 = *(_QWORD *)(a1 + 2440);
  v2 = a2[1];
  if ( v4 >> 12 <= v2 )
  {
    a2[1] = 0LL;
LABEL_3:
    v2 = 0LL;
  }
  return *a2 || v2 != 0;
}
