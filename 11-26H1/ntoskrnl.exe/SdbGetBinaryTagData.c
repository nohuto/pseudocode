/*
 * XREFs of SdbGetBinaryTagData
 * Callers:
 *     SdbpGetRegistryMatchingAttributes
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbGetBinaryTagData(__int64 a1, unsigned int a2)
{
  unsigned __int16 TagFromTagID; // ax

  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x9000 )
  {
    return SdbpGetMappedTagData(a1, a2);
  }
  TagFromTagID = SdbGetTagFromTagID(a1, a2);
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbGetBinaryTagData",
    1035LL,
    (__int64)"TagID 0x%08X, Tag %04X not BINARY type",
    a2,
    TagFromTagID);
  return 0LL;
}
