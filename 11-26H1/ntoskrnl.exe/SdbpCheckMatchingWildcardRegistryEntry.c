/*
 * XREFs of SdbpCheckMatchingWildcardRegistryEntry
 * Callers:
 *     SdbpCheckMatchingWildcardRegistry
 * Callees:
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindFirst
 *     AslRegWildcardFindNext
 *     SdbpCheckMatchingRegistryValue
 */

__int64 __fastcall SdbpCheckMatchingWildcardRegistryEntry(
        void *a1,
        unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        char *a7,
        size_t a8,
        _DWORD *a9)
{
  void *v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-50h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  *a9 = 0;
  if ( (int)AslRegWildcardFindFirst(&v13, &v14, a1) >= 0 )
  {
    while ( (!(unsigned int)SdbpCheckMatchingRegistryValue(v13, a2, a3, a4, a5, a6, a7, a8, a9) || !*a9)
         && (int)AslRegWildcardFindNext(&v13, (__int64)v14) >= 0 )
    {
      ;
    }
  }
  AslRegWildcardFindClose(v14);
  return 1LL;
}
