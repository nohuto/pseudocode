/*
 * XREFs of CoGetApartmentType_0 @ 0x18013BBA2
 * Callers:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18002AC78 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     SHCoGetApartmentId @ 0x1805144A0 (SHCoGetApartmentId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetApartmentType_0(APTTYPE *pAptType, APTTYPEQUALIFIER *pAptQualifier)
{
  return CoGetApartmentType(pAptType, pAptQualifier);
}
