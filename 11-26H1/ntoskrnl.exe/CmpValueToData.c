/*
 * XREFs of CmpValueToData
 * Callers:
 *     CmpAddDriverToList
 *     CmpFindControlSet
 *     CmpFindTagIndex
 *     CmpGetStateSepKeysRedirectionPathValue
 *     CmpIsLoadType
 *     CmpSortDriverList
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     CmpGetValueData
 *     ExFreePoolWithTag
 */

PVOID __fastcall CmpValueToData(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-10h] BYREF

  P[0] = 0LL;
  v8[0] = 0;
  if ( !CmpGetValueData(BugCheckParameter3, a2, a3, a4, (__int64)P, (__int64)v8, a5) )
  {
    return 0LL;
  }
  if ( v8[0] == 1 )
  {
    ExFreePoolWithTag(P[0], 0);
    KeBugCheckEx(0x51u, 8uLL, 0LL, BugCheckParameter3, a3);
  }
  return P[0];
}
