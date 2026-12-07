/*
 * XREFs of SdbpCheckMatchingWildcardRegistry
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     SdbpCheckMatchingWildcardRegistryEntry
 *     SdbpGetRegistryMatchingAttributes
 */

__int64 __fastcall SdbpCheckMatchingWildcardRegistry(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v6; // edx
  unsigned int v7; // ebx
  int v10; // [rsp+58h] [rbp-1h] BYREF
  int v11; // [rsp+5Ch] [rbp+3h] BYREF
  size_t v12; // [rsp+60h] [rbp+7h] BYREF
  char *v13; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int16 *v16; // [rsp+80h] [rbp+27h] BYREF
  unsigned __int16 *v17; // [rsp+88h] [rbp+2Fh] BYREF
  int v18; // [rsp+A8h] [rbp+4Fh] BYREF

  v6 = a5;
  v7 = 0;
  *a1 = 0;
  v11 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v10 = 0;
  v15 = 0LL;
  v18 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  if ( (unsigned int)SdbpGetRegistryMatchingAttributes(
                       a3,
                       v6,
                       &v17,
                       (__int64 *)&v16,
                       &v10,
                       (__int64 *)&v15,
                       &v18,
                       &v14,
                       (__int64 *)&v13,
                       &v12) )
  {
    if ( (unsigned int)SdbpCheckMatchingWildcardRegistryEntry(v17, v16, v10, v15, v18, v14, v13, v12, &v11) )
    {
      v7 = 1;
      *(_DWORD *)(a6 + 80) = 1;
      *a1 = v11;
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingWildcardRegistry",
        1699LL,
        (__int64)"Failed to check MATCHING_WILDCARD_REGISTRY entry");
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingWildcardRegistry",
      1682LL,
      (__int64)"Failed to read MATCHING_WILDCARD_REGISTRY entry");
  }
  return v7;
}
