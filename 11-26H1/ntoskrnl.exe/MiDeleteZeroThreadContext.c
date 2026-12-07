/*
 * XREFs of MiDeleteZeroThreadContext
 * Callers:
 *     MiInsertNewZeroThread
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteUltraThreadContext
 *     MiDereferenceAnyActiveHugeContext
 */

void __fastcall MiDeleteZeroThreadContext(_QWORD *P, int a2)
{
  if ( P[41] )
  {
    MiDereferenceAnyActiveHugeContext((__int64)P);
  }
  else
  {
    MiDeleteUltraThreadContext((__int64)(P + 24));
  }
  if ( !a2 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
