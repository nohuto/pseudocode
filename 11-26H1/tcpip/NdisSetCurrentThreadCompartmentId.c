/*
 * XREFs of NdisSetCurrentThreadCompartmentId @ 0x1401AF17C
 * Callers:
 *     FlIfProviderQueryObject @ 0x1401ADBB0 (FlIfProviderQueryObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisSetCurrentThreadCompartmentId(unsigned int a1)
{
  return NdisSetThreadObjectCompartmentId(KeGetCurrentThread(), a1);
}
