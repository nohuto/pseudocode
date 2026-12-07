/*
 * XREFs of SdbpGetDatabaseRuntimePlatform
 * Callers:
 *     SdbInitDatabaseInMemory
 *     SdbpCheckRuntimePlatform
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpGetDatabaseRuntimePlatform(__int64 a1)
{
  unsigned int FirstTag; // edi
  unsigned int v3; // eax
  unsigned int v5; // ebx
  unsigned int v7; // eax
  int DWORDTag; // eax

  FirstTag = SdbFindFirstTag(a1, 0, 28673);
  if ( FirstTag )
  {
    if ( (*(_DWORD *)(a1 + 2608) & 2) != 0 || (v3 = SdbFindFirstTag(a1, FirstTag, 16417)) == 0 )
    {
      v7 = SdbFindFirstTag(a1, FirstTag, 16419);
      if ( v7 )
      {
        DWORDTag = SdbReadDWORDTag(a1, v7, 0);
      }
      else
      {
        DWORDTag = 1;
      }
      return (unsigned int)SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(DWORDTag);
    }
    else
    {
      return (unsigned int)SdbReadDWORDTag(a1, v3, 0);
    }
  }
  else
  {
    v5 = 0;
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetDatabaseRuntimePlatform",
      791LL,
      (__int64)"Failed to get database tag, db is corrupt");
  }
  return v5;
}
