/*
 * XREFs of ExpressRootPortInterfaceDereference
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExpressRootPortInterfaceDereference(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 'BicP');
  }
}
