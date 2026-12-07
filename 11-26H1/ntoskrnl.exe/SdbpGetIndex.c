/*
 * XREFs of SdbpGetIndex
 * Callers:
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbpGetIndex(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int TagDataSize; // eax
  unsigned __int64 v7; // rcx

  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) == 0x9801 )
  {
    TagDataSize = SdbGetTagDataSize(a1, a2);
    v7 = 0LL;
    if ( TagDataSize != 0x20000000 )
    {
      v7 = TagDataSize;
    }
    *a3 = v7 / 0xC;
    return SdbpGetMappedTagData(a1, a2);
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetIndex",
      1509LL,
      (__int64)"Index tagid 0x%lx is not referring to the index bits",
      a2);
    return 0LL;
  }
}
