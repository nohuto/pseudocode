/*
 * XREFs of ??3?$KALLOCATOR@$0EDGCGOEL@$00@@SAXPEAX@Z
 * Callers:
 *     ??_GInterfaceProfileKnobCollection@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall KALLOCATOR<1130524235,1>::operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'CbnK');
  }
}
