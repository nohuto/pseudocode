/*
 * XREFs of SdbGetDatabaseMatchEx
 * Callers:
 *     KsepDbCacheReadDeviceInternal
 *     KsepDbGetDriverShimsInternal
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstStringIndexedTag
 *     SdbpCheckKObject
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstTagWithoutIndex
 *     SdbpFindFirstWildcardTagWithoutIndex
 *     SdbpFindMatchingName
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextTagWithoutIndex
 *     SdbpFindNextWildcardTagWithoutIndex
 *     SdbpGetNextIndexedRecord
 *     SdbTagIDToTagRef
 *     wcsrchr
 */

__int64 __fastcall SdbGetDatabaseMatchEx(
        __int64 a1,
        int a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int16 v9; // r15
  WCHAR *v10; // r12
  wchar_t *v11; // rbx
  _RTL_RUN_ONCE *v12; // rdi
  __int64 *v13; // r13
  _RTL_RUN_ONCE *v14; // rdi
  unsigned int FirstStringIndexedTag; // eax
  unsigned int k; // r14d
  unsigned int m; // eax
  unsigned int v18; // ebx
  wchar_t *v20; // rax
  unsigned int NextIndexedRecord; // eax
  unsigned int i; // eax
  __int64 v23; // r8
  unsigned int v24; // r14d
  unsigned int j; // eax
  unsigned int v26; // r14d
  _OWORD v27[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v28; // [rsp+60h] [rbp-18h]
  unsigned int v29; // [rsp+C8h] [rbp+50h] BYREF

  v28 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( a2 )
  {
    v9 = 28698;
    v10 = 0LL;
LABEL_3:
    v11 = (wchar_t *)a3;
    goto LABEL_4;
  }
  v9 = 28700;
  v10 = (WCHAR *)a3;
  v20 = wcsrchr(a3, 0x5Cu);
  if ( !v20 )
  {
    goto LABEL_3;
  }
  v11 = v20 + 1;
LABEL_4:
  v12 = *(_RTL_RUN_ONCE **)(a1 + 16);
  v13 = a7;
  v29 = 0;
  if ( v12 )
  {
    for ( i = SdbpFindFirstTagWithoutIndex(v12, v9, 24577, v11, (__int64)v27);
          ;
          i = SdbpFindNextTagWithoutIndex(v12, (__int64)v27) )
    {
      v24 = i;
      if ( !i )
      {
        for ( j = SdbpFindFirstWildcardTagWithoutIndex(v12, v9, 24587, v11, (__int64)v27);
              ;
              j = SdbpFindNextWildcardTagWithoutIndex(v12, (__int64)v27) )
        {
          v26 = j;
          if ( !j )
          {
            break;
          }
          if ( (unsigned int)SdbpCheckKObject(a1, v12, j, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v13) )
          {
            if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v12, v26, &v29) )
            {
              return v29;
            }
            v23 = 7220LL;
            goto LABEL_35;
          }
        }
        goto LABEL_5;
      }
      if ( (unsigned int)SdbpCheckKObject(a1, v12, i, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v13) )
      {
        break;
      }
    }
    if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v12, v24, &v29) )
    {
      return v29;
    }
    v23 = 7198LL;
  }
  else
  {
LABEL_5:
    v14 = *(_RTL_RUN_ONCE **)(a1 + 8);
    FirstStringIndexedTag = SdbFindFirstStringIndexedTag(v14, v9, 0x6001u, v11, (__int64)v27);
LABEL_6:
    for ( k = FirstStringIndexedTag; ; k = 0 )
    {
      if ( !k )
      {
        for ( m = SdbpFindFirstIndexedWildCardTag(v14, v9, 0x600Bu, v11, v27);
              ;
              m = SdbpFindNextIndexedWildCardTag(v14, (__int64)v27) )
        {
          v18 = m;
          if ( !m )
          {
            break;
          }
          if ( (unsigned int)SdbpCheckKObject(a1, v14, m, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v13) )
          {
            if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v14, v18, &v29) )
            {
              return v29;
            }
            v23 = 7277LL;
            goto LABEL_35;
          }
        }
        return v29;
      }
      if ( (unsigned int)SdbpCheckKObject(a1, v14, k, v10, (void *)0xFFFFFFFFFFFFFFFFLL, a5, a6, v13) )
      {
        break;
      }
      NextIndexedRecord = SdbpGetNextIndexedRecord((__int64)v14, v27[0], v27);
      if ( NextIndexedRecord )
      {
        FirstStringIndexedTag = SdbpFindMatchingName(v14, NextIndexedRecord, (__int64)v27);
        goto LABEL_6;
      }
    }
    if ( (unsigned int)SdbTagIDToTagRef(a1, (__int64)v14, k, &v29) )
    {
      return v29;
    }
    v23 = 7252LL;
  }
LABEL_35:
  AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatchEx", v23, (__int64)"Failed to convert tiKObject to trKObject");
  return v29;
}
