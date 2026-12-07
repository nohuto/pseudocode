/*
 * XREFs of InitOnceScanIndexes
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetTagFromTagID
 *     SdbReadDWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall InitOnceScanIndexes(PRTL_RUN_ONCE RunOnce, _DWORD *Parameter, PVOID *Context)
{
  char *v5; // r15
  unsigned int v6; // ebp
  unsigned int i; // eax
  unsigned int v8; // esi
  unsigned int FirstTag; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // rax

  if ( !Parameter )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1338LL,
      (__int64)"PDB was not supplied for InitOnceScanIndexes");
    return 0LL;
  }
  if ( !Context )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1344LL,
      (__int64)"No return context was supplied for InitOnceScanIndexes");
    return 0LL;
  }
  v5 = (char *)(Parameter + 12);
  v6 = 0;
  memset_0(Parameter + 12, 0, 0xA00uLL);
  if ( Parameter[5] <= 0xCu )
  {
    AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1359LL, (__int64)"Failed to get the child index from root");
  }
  else if ( (unsigned __int16)SdbGetTagFromTagID((__int64)Parameter, 0xCu) == 30722 )
  {
    Parameter[659] = 0;
    for ( i = SdbFindFirstTag((__int64)Parameter, 0xCu, 30723); ; i = SdbFindNextTag((__int64)Parameter, 0xCu, v8) )
    {
      v8 = i;
      if ( !i )
      {
        *Context = v5;
        return 1;
      }
      if ( Parameter[659] == 64 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"InitOnceScanIndexes",
          1379LL,
          (__int64)"Too many indexes in file: recompile and increase SDB_MAX_INDEXES");
        return v6;
      }
      FirstTag = SdbFindFirstTag((__int64)Parameter, i, 14338);
      if ( !FirstTag )
      {
        break;
      }
      LOWORD(Parameter[10 * Parameter[659] + 13]) = SdbReadWORDTag((__int64)Parameter, FirstTag, 0);
      v10 = SdbFindFirstTag((__int64)Parameter, v8, 14339);
      if ( !v10 )
      {
        AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1395LL, (__int64)"Index missing TAG_INDEX_KEY");
        return v6;
      }
      HIWORD(Parameter[10 * Parameter[659] + 13]) = SdbReadWORDTag((__int64)Parameter, v10, 0);
      v11 = SdbFindFirstTag((__int64)Parameter, v8, 16406);
      if ( v11 )
      {
        Parameter[10 * Parameter[659] + 20] = SdbReadDWORDTag((__int64)Parameter, v11, 0);
      }
      else
      {
        Parameter[10 * Parameter[659] + 20] = 0;
      }
      v12 = SdbFindFirstTag((__int64)Parameter, v8, 38913);
      v13 = (unsigned int)Parameter[659];
      if ( !v12 )
      {
        LOWORD(Parameter[10 * v13 + 13]) = 0;
        AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1412LL, (__int64)"Index missing TAG_INDEX_BITS");
        return v6;
      }
      Parameter[10 * v13 + 12] = v12;
      ++Parameter[659];
    }
    AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1386LL, (__int64)"Index missing TAG_INDEX_TAG");
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1364LL,
      (__int64)"Root child tag is not index tagid 0x%lx",
      12);
  }
  return v6;
}
