/*
 * XREFs of SdbpGetFirstIndexedRecord
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     AslLogCallPrintf
 *     MmIsUserAddress
 *     RtlReadULongFromUser
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpBinarySearchFirst
 *     SdbpBinarySearchUnique
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbpGetFirstIndexedRecord(__int64 a1, unsigned int a2, unsigned __int64 a3, _DWORD *a4)
{
  BOOLEAN IsUserAddress; // r15
  unsigned int TagDataSize; // eax
  unsigned __int64 v10; // rsi
  char *MappedTagData; // rbx
  unsigned int *v12; // rdi
  _DWORD *v13; // r9
  unsigned __int64 v14; // rbp
  unsigned int v15; // edx
  int v16; // esi
  const char *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rax
  int ULongFromUser; // eax

  IsUserAddress = MmIsUserAddress(*(const void **)(a1 + 8));
  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v18 = "The tag 0x%lx is not an index tag";
    v19 = 730LL;
LABEL_10:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetFirstIndexedRecord", v19, (__int64)v18, a2);
    return 0LL;
  }
  TagDataSize = SdbGetTagDataSize(a1, a2);
  v10 = TagDataSize;
  if ( TagDataSize == 0x20000000 )
  {
    v18 = "The tag 0x%lx has an invalid size";
    v19 = 737LL;
    goto LABEL_10;
  }
  MappedTagData = (char *)SdbpGetMappedTagData(a1, a2);
  if ( !MappedTagData )
  {
    v18 = "Failed to get the pointer to index data, index tagid 0x%lx";
    v19 = 746LL;
    goto LABEL_10;
  }
  v12 = a4 + 4;
  v13 = a4 + 4;
  v14 = v10 / 0xC;
  v15 = v10 / 0xC;
  if ( (a4[5] & 1) != 0 )
  {
    v16 = SdbpBinarySearchUnique(MappedTagData, v15, a3, v13);
    if ( v16 && (v20 = *v12, (unsigned int)v20 < (int)v14 - 1) )
    {
      if ( IsUserAddress )
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)&MappedTagData[8 * v20 + 20 + 4 * v20]);
      }
      else
      {
        ULongFromUser = *(_DWORD *)&MappedTagData[12 * (unsigned int)(v20 + 1) + 8];
      }
    }
    else
    {
      ULongFromUser = 0;
    }
    a4[2] = ULongFromUser;
    a4[1] = 0;
  }
  else
  {
    v16 = SdbpBinarySearchFirst(MappedTagData, v15, a3, v13);
  }
  if ( IsUserAddress )
  {
    if ( !v16 )
    {
      return 0LL;
    }
    return RtlReadULongFromUser((unsigned int *)&MappedTagData[8 * *v12 + 8 + 4 * *v12]);
  }
  else
  {
    if ( !v16 )
    {
      return 0LL;
    }
    return *(unsigned int *)&MappedTagData[12 * *v12 + 8];
  }
}
