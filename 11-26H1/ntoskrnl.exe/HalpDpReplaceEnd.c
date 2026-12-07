/*
 * XREFs of HalpDpReplaceEnd
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 __fastcall HalpDpReplaceEnd(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[4];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ClaH');
  }
  ExFreePoolWithTag(P, 'ClaH');
  return 0LL;
}
