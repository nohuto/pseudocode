/*
 * XREFs of PsFreeEnclaveModuleInfo
 * Callers:
 *     DbgkpPostModuleMessages
 *     PsGetProcessEnclaveModuleInfo
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PsFreeEnclaveModuleInfo(PVOID *P, unsigned int a2)
{
  unsigned int i; // ebx

  if ( P )
  {
    for ( i = a2; i; ExFreePoolWithTag(P[2 * i], 0) )
    {
      --i;
    }
    ExFreePoolWithTag(P, 0);
  }
}
