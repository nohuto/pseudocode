/*
 * XREFs of ??3?$KALLOCATOR@$0GCGJEMEO@$00@@SAXPEAX@Z
 * Callers:
 *     ??_GKModule@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall KALLOCATOR<1651067982,1>::operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'biLN');
  }
}
