/*
 * XREFs of SdbOpenDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     AslAlloc
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileMappingGetViewBase
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     memset_0
 *     SdbGetMergeRedirectPath
 *     SdbpOpenCompressedDatabase
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 */

__int64 __fastcall SdbOpenDatabaseEx(wchar_t *a1)
{
  const wchar_t *v2; // rax
  __int64 v3; // rcx
  PVOID v4; // rax
  __int64 v5; // rbx
  int MergeRedirectPath; // eax
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // esi
  const wchar_t *FileNamePart; // rax
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-48h]
  BOOL v19; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *v20; // [rsp+38h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h] BYREF
  int v23; // [rsp+50h] [rbp-18h]

  v22 = 0LL;
  v23 = 0;
  v19 = 0;
  v2 = a1;
  if ( !a1 )
  {
    v2 = &cchOriginalDestLength;
  }
  AslLogCallPrintf(3LL, (__int64)"SdbOpenDatabaseEx", 2423LL, (__int64)"Flags:%d; DatabasePath:%ws", 0, v2);
  v4 = AslAlloc(v3, 0xA80uLL);
  v21 = (__int64)v4;
  v5 = (__int64)v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0xA80uLL);
    v20 = 0LL;
    MergeRedirectPath = SdbGetMergeRedirectPath(&v20, &v19, 1, a1);
    v8 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath != -1073741772 )
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"SdbOpenDatabaseEx",
          2449LL,
          (__int64)"SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]",
          MergeRedirectPath);
      }
      v9 = v8;
    }
    else if ( v20 )
    {
      if ( v19 )
      {
        FileNamePart = AslPathGetFileNamePart(a1);
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2461LL,
          (__int64)"Handled Error: MergeSdb staged deletion feature was used to prevent sdb mismatch error. SdbName: [%ls].",
          FileNamePart);
      }
      v11 = AslFileMappingCreate((__int64 *)v5, v20, 0LL, 0LL, 0LL);
      v9 = v11;
      if ( v11 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2480LL,
          (__int64)"Failed to create file mapping for redirected SDB file [%x]",
          v11);
      }
    }
    else
    {
      v9 = -1073741772;
    }
    if ( v20 )
    {
      AslFree(v7, v20);
    }
    if ( v9 < 0 || !*(_QWORD *)v5 )
    {
      v12 = AslFileMappingCreate((__int64 *)v5, a1, 0LL, 0LL, 0LL);
      if ( v12 < 0 )
      {
        v13 = "Failed to create file mapping [%x]";
        v14 = 2502LL;
LABEL_21:
        LODWORD(v18) = v12;
        AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", v14, (__int64)v13, v18);
        goto LABEL_36;
      }
    }
    v15 = *(_QWORD *)(*(_QWORD *)v5 + 24LL);
    if ( (unsigned __int64)(v15 - 42) > 0xFFFFFD5 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbOpenDatabaseEx",
        2511LL,
        (__int64)"Failed to open SDB - File size too large or small.");
    }
    else
    {
      v12 = AslFileMappingEnsureMappedAs(*(_QWORD *)v5);
      if ( v12 < 0 )
      {
        v13 = "Failed to map SDB [%x]";
        v14 = 2517LL;
        goto LABEL_21;
      }
      *(_DWORD *)(v5 + 16) = 0;
      *(_DWORD *)(v5 + 20) = v15;
      *(_QWORD *)(v5 + 8) = AslFileMappingGetViewBase(*(_QWORD *)v5);
      if ( !(unsigned int)SdbpReadMappedData(v5, 0, &v22, 0xCu) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2530LL, (__int64)"Failed to read database header");
        goto LABEL_36;
      }
      v12 = v23;
      if ( v23 != 1717724275 )
      {
        if ( v23 != 1717724282 )
        {
          v13 = "Magic does not match a valid value: 0x%lx";
          v14 = 2543LL;
          goto LABEL_21;
        }
        if ( !(unsigned int)SdbpOpenCompressedDatabase(&v21, 0LL, 0) )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbOpenDatabaseEx",
            2549LL,
            (__int64)"SdbpOpenCompressedDatabase failed to open compressed database.");
          v5 = v21;
          goto LABEL_36;
        }
        return v21;
      }
      if ( (unsigned int)SdbpValidateAndApplyCompatFlags((_DWORD *)v5, &v22, 0) )
      {
        return v5;
      }
    }
LABEL_36:
    if ( v5 )
    {
      AslFileMappingDelete(*(_QWORD *)v5);
      AslFree(v17, (void *)v5);
    }
    return 0LL;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2431LL, (__int64)"Failed to allocate DB structure");
  return 0LL;
}
