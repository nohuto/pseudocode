/*
 * XREFs of SdbpReadMappedData
 * Callers:
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbOpenDatabaseEx
 *     SdbpGetTagHeadSize
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpReadTagData
 *     SdbpValidateRootTagSizes
 *     SdbpValidateSdbSizeWithRootTags
 * Callees:
 *     AslLogCallPrintf
 *     memmove
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyToUserFromUser
 */

__int64 __fastcall SdbpReadMappedData(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  volatile void *v6; // rbx
  BOOLEAN IsUserAddress; // r14

  if ( a2 + a4 < a4 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      840LL,
      (__int64)"Offset and region size add up to cause an integer overflow or underflow");
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) < a2 + a4 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      845LL,
      (__int64)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)",
      a2,
      a4,
      *(_DWORD *)(a1 + 20));
    return 0LL;
  }
  v6 = (volatile void *)(a2 + *(_QWORD *)(a1 + 8));
  IsUserAddress = MmIsUserAddress(a3);
  if ( MmIsUserAddress((const void *)v6) )
  {
    if ( IsUserAddress )
    {
      RtlCopyToUserFromUser(a3, v6, a4);
    }
    else
    {
      RtlCopyFromUser(a3, v6, a4);
    }
  }
  else if ( IsUserAddress )
  {
    RtlCopyToUser(a3, v6, a4);
  }
  else
  {
    memmove(a3, (const void *)v6, a4);
  }
  return 1LL;
}
