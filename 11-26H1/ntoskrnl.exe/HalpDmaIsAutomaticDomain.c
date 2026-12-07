/*
 * XREFs of HalpDmaIsAutomaticDomain
 * Callers:
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 * Callees:
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 */

bool __fastcall HalpDmaIsAutomaticDomain(__int64 *a1)
{
  bool v2; // di

  v2 = 0;
  if ( (int)HalpDmaReferenceDomainObject((__int64)a1) >= 0 )
  {
    v2 = a1[7] != 0;
    HalpDmaDereferenceDomainObject(a1);
  }
  return v2;
}
