/*
 * XREFs of SdbMergeIsEntryUpdated
 * Callers:
 *     SdbpIsEntryIdAvailableInOtherDb
 * Callees:
 *     __SdbpFindTagFromAncestors
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbFindParentTagFromAncestors
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbMakeIndexKeyFromGUID
 *     SdbMakeIndexKeyFromStringEx
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetMappedTagData
 *     SdbpGetNextIndexedRecord
 *     SdbpMergeAreTagValuesEqual
 *     SdbReadDWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbMergeIsEntryUpdated(_RTL_RUN_ONCE *a1, unsigned int a2, _RTL_RUN_ONCE *a3, unsigned int *a4)
{
  unsigned __int16 TagFromTagID; // ax
  unsigned __int64 i; // rcx
  __int64 v10; // r12
  __int16 *v11; // rsi
  int v12; // r15d
  unsigned int FirstTag; // r13d
  unsigned int TagFromAncestors; // eax
  unsigned int ParentTagFromAncestors; // eax
  unsigned int v16; // r12d
  unsigned int m; // eax
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int j; // eax
  unsigned int v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r12d
  int v26; // eax
  unsigned __int64 IndexKeyFromString; // rax
  unsigned int k; // eax
  unsigned int v29; // eax
  __int64 v30; // [rsp+20h] [rbp-40h]
  __int128 v31; // [rsp+30h] [rbp-30h] BYREF
  __int128 v32; // [rsp+40h] [rbp-20h]
  WCHAR *StringTagPtr; // [rsp+50h] [rbp-10h]
  unsigned __int16 v34; // [rsp+A0h] [rbp+40h]
  unsigned int v37; // [rsp+C0h] [rbp+60h]

  StringTagPtr = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !a1 || !a3 )
  {
    return a3 != 0LL ? -1073741585 : -1073741583;
  }
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  *a4 = 0;
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a2);
  v34 = TagFromTagID;
  for ( i = 0LL; i < 0x24; ++i )
  {
    v10 = 5 * i;
    v11 = (__int16 *)qword_140040440 + 5 * i;
    if ( *v11 == TagFromTagID )
    {
      if ( v11 )
      {
        v12 = *((unsigned __int16 *)qword_140040440 + 5 * i + 1);
        if ( (_WORD)v12 )
        {
          if ( (TagFromTagID & 0xF000) == 0x7000 )
          {
            FirstTag = SdbFindFirstTag((__int64)a1, a2, v12);
            if ( FirstTag )
            {
              TagFromAncestors = _SdbpFindTagFromAncestors((__int64)a3, 2LL, 28751LL, 30724LL);
              v37 = TagFromAncestors;
              if ( TagFromAncestors )
              {
                for ( j = SdbFindFirstTag((__int64)a3, TagFromAncestors, 30723); ; j = SdbFindNextTag(
                                                                                         (__int64)a3,
                                                                                         v37,
                                                                                         v21) )
                {
                  v21 = j;
                  if ( !j )
                  {
                    break;
                  }
                  v22 = SdbFindFirstTag((__int64)a3, j, 14338);
                  if ( !v22 )
                  {
                    return 3221225816LL;
                  }
                  if ( v34 == (unsigned __int16)SdbReadWORDTag((__int64)a3, v22, 0) )
                  {
                    v23 = SdbFindFirstTag((__int64)a3, v21, 14339);
                    if ( !v23 )
                    {
                      return 3221225816LL;
                    }
                    if ( (_WORD)v12 == (unsigned __int16)SdbReadWORDTag((__int64)a3, v23, 0) )
                    {
                      WORD6(v31) = v12;
                      v24 = SdbFindFirstTag((__int64)a3, v21, 16406);
                      DWORD1(v32) = SdbReadDWORDTag((__int64)a3, v24, 0);
                      v25 = SdbFindFirstTag((__int64)a3, v21, 38913);
                      if ( !v25 )
                      {
                        AslLogCallPrintf(
                          1LL,
                          (__int64)"SdbMergeIsEntryUpdated",
                          3127LL,
                          (__int64)"Encountered an index without a TAG_INDEX_BITS entry 0x%08X",
                          v21);
                        return 3221225816LL;
                      }
                      LODWORD(v31) = v25;
                      v26 = v12 & 0xF000;
                      if ( v26 == 24576 || v26 == 0x8000 )
                      {
                        StringTagPtr = (WCHAR *)SdbGetStringTagPtr(a1, FirstTag);
                        IndexKeyFromString = SdbMakeIndexKeyFromStringEx(StringTagPtr, SBYTE4(v32));
                      }
                      else
                      {
                        if ( v26 != 36864 )
                        {
                          AslLogCallPrintf(
                            1LL,
                            (__int64)"SdbMergeIsEntryUpdated",
                            3154LL,
                            (__int64)"Encountered a merge entry key not a string or guid %x",
                            v12);
                          return 3221225701LL;
                        }
                        if ( (unsigned int)SdbGetTagDataSize((__int64)a1, FirstTag) != 16 )
                        {
                          LODWORD(v30) = v25;
                          AslLogCallPrintf(
                            3LL,
                            (__int64)"SdbMergeIsEntryUpdated",
                            3135LL,
                            (__int64)"Original entry 0x%08X has bad GUID size",
                            v30);
                          return 3221226021LL;
                        }
                        StringTagPtr = (WCHAR *)SdbpGetMappedTagData((__int64)a1, FirstTag);
                        IndexKeyFromString = SdbMakeIndexKeyFromGUID((__int64 *)StringTagPtr);
                      }
                      *((_QWORD *)&v32 + 1) = IndexKeyFromString;
                      for ( k = SdbpGetFirstIndexedRecord((__int64)a3, v25, IndexKeyFromString, &v31);
                            ;
                            k = SdbpGetNextIndexedRecord((__int64)a3, v31, &v31) )
                      {
                        v18 = k;
                        if ( !k )
                        {
                          break;
                        }
                        v29 = SdbFindFirstTag((__int64)a3, k, v12);
                        if ( v29 && SdbpMergeAreTagValuesEqual(a1, FirstTag, a3, v29) )
                        {
LABEL_47:
                          *a4 = v18;
                          return 0LL;
                        }
                      }
                      return 3221226021LL;
                    }
                    AslLogCallPrintf(
                      1LL,
                      (__int64)"SdbMergeIsEntryUpdated",
                      3116LL,
                      (__int64)"Encountered an index with an unexpected key for tag %x",
                      v34);
                  }
                }
              }
              else
              {
                ParentTagFromAncestors = SdbFindParentTagFromAncestors(
                                           (__int64)a3,
                                           (__int64)qword_140040440 + 2 * v10 + 4);
                v16 = ParentTagFromAncestors;
                if ( ParentTagFromAncestors )
                {
                  for ( m = SdbFindFirstTag((__int64)a3, ParentTagFromAncestors, *v11);
                        ;
                        m = SdbFindNextTag((__int64)a3, v16, v18) )
                  {
                    v18 = m;
                    if ( !m )
                    {
                      break;
                    }
                    v19 = SdbFindFirstTag((__int64)a3, m, v12);
                    if ( SdbpMergeAreTagValuesEqual(a1, FirstTag, a3, v19) )
                    {
                      goto LABEL_47;
                    }
                  }
                }
              }
            }
            else
            {
              AslLogCallPrintf(
                3LL,
                (__int64)"SdbMergeIsEntryUpdated",
                3082LL,
                (__int64)"Original entry 0x%08X missing merge id key",
                a2);
            }
          }
        }
      }
      return 3221226021LL;
    }
  }
  return 3221226021LL;
}
