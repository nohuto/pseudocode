/*
 * XREFs of SdbGetDatabaseID
 * Callers:
 *     SdbpValidateAndApplyCompatFlags
 *     SdbReadEntryInformation
 * Callees:
 *     AslLogCallPrintf
 *     memmove
 *     SdbFindFirstTag
 *     SdbReadBinaryTag
 */

__int64 __fastcall SdbGetDatabaseID(__int64 a1, void *a2)
{
  unsigned int v2; // esi
  unsigned int FirstTag; // eax
  unsigned int v6; // eax
  unsigned int v7; // edi

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
    goto LABEL_6;
  }
  FirstTag = SdbFindFirstTag(a1, 0, 28673);
  if ( !FirstTag )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseID", 567LL, (__int64)"Failed to get root tag");
    return v2;
  }
  v6 = SdbFindFirstTag(a1, FirstTag, 36871);
  v7 = v6;
  if ( !v6 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseID", 573LL, (__int64)"Failed to get the database id");
    return v2;
  }
  if ( !(unsigned int)SdbReadBinaryTag(a1, v6, (void *)(a1 + 28), 0x10u) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseID", 578LL, (__int64)"Failed to read database id 0x%lx", v7);
    return v2;
  }
  *(_DWORD *)(a1 + 24) |= 2u;
  if ( (*(_DWORD *)(a1 + 24) & 2) != 0 )
  {
LABEL_6:
    memmove(a2, (const void *)(a1 + 28), 0x10uLL);
    return 1;
  }
  return v2;
}
