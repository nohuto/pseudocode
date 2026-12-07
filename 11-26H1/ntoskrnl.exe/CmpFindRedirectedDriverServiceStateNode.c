/*
 * XREFs of CmpFindRedirectedDriverServiceStateNode
 * Callers:
 *     CmpFindDrivers
 * Callees:
 *     CmpGetKnownHivePathNode
 *     CmpGetStateSepKeysRedirectionPathValue
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpFindRedirectedDriverServiceStateNode(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned __int64 *a6,
        unsigned int *a7)
{
  char result; // al
  bool KnownHivePathNode; // di
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-40h] BYREF

  v13 = 0xFFFFFFFFLL;
  *(_OWORD *)v14 = 0LL;
  result = CmpGetStateSepKeysRedirectionPathValue(BugCheckParameter3, a2, a3, (__int64)v14, (unsigned int *)&v13);
  if ( result )
  {
    KnownHivePathNode = CmpGetKnownHivePathNode(BugCheckParameter3, a2, a3, a4, (__int64)v14, a5, a6, a7);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v13);
    }
    return KnownHivePathNode;
  }
  return result;
}
