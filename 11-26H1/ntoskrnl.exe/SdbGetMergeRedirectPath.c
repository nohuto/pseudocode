/*
 * XREFs of SdbGetMergeRedirectPath
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     SdbpGetMergeRedirectPathInternal
 */

__int64 __fastcall SdbGetMergeRedirectPath(wchar_t **a1, BOOL *a2, int a3, const wchar_t *a4)
{
  __int64 v9; // rcx
  int MergeRedirectPathInternal; // ebx
  __int64 v11; // rcx
  wchar_t *v12; // rdx
  BOOL v13; // edi
  const wchar_t *FileNamePart; // rax
  int v15; // eax
  wchar_t *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = 0;
  v16[0] = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  MergeRedirectPathInternal = SdbpGetMergeRedirectPathInternal(v16, &v17, 1, a4);
  if ( (int)(MergeRedirectPathInternal + 0x80000000) >= 0 && MergeRedirectPathInternal != -1073741772 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetMergeRedirectPath",
      2128LL,
      (__int64)"SdbpGetMergeRedirectPathInternal failed[%x]",
      MergeRedirectPathInternal);
LABEL_8:
    v12 = v16[0];
    goto LABEL_26;
  }
  v13 = 0;
  if ( MergeRedirectPathInternal >= 0 )
  {
    v13 = v17 != 0;
  }
  if ( !a3 || !v13 )
  {
    if ( v16[0] )
    {
      AslFree(v9, v16[0]);
    }
    v15 = SdbpGetMergeRedirectPathInternal(v16, 0LL, 0, a4);
    MergeRedirectPathInternal = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -1073741772 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbGetMergeRedirectPath",
          2143LL,
          (__int64)"SdbpGetMergeRedirectPathInternal failed[%x]",
          v15);
      }
      goto LABEL_8;
    }
    v12 = v16[0];
LABEL_23:
    *a1 = v12;
    v12 = 0LL;
    if ( a2 )
    {
      *a2 = v13;
    }
    MergeRedirectPathInternal = 0;
    goto LABEL_26;
  }
  FileNamePart = AslPathGetFileNamePart(a4);
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbGetMergeRedirectPath",
    2152LL,
    (__int64)"Handled Error: MergeSdb staged deletion feature was used, probably to prevent sdb mismatch error. SdbName: [%ls].",
    FileNamePart);
  v12 = v16[0];
  if ( v16[0] )
  {
    if ( MergeRedirectPathInternal < 0 )
    {
LABEL_26:
      if ( v12 )
      {
        AslFree(v11, v12);
      }
      return (unsigned int)MergeRedirectPathInternal;
    }
    goto LABEL_23;
  }
  return (unsigned int)-1073741772;
}
