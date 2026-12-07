/*
 * XREFs of CmpFindSubKeyByName
 * Callers:
 *     CmpFindGroupOrderList
 *     CmpFindStateSepKeysRedirectionMapNode
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpGetSystemControlValues
 *     CmpIsLoadType
 *     CmpLoadManufacturingModeNode
 *     CmpLoadManufacturingProfileNode
 *     CmpLoadManufacturingProfileServicesNode
 *     CmpLoadServicesNode
 *     CmpSortDriverList
 * Callees:
 *     CmpFindSubKeyByNameWithStatus
 */

__int64 __fastcall CmpFindSubKeyByName(ULONG_PTR a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v4; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  CmpFindSubKeyByNameWithStatus(a1, a2, a3, (int *)&v4);
  return v4;
}
