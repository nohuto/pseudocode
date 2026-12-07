/*
 * XREFs of SdbGetDatabaseMatch
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslFileMappingDelete
 *     AslLogCallPrintf
 *     memset_0
 *     SdbpCreateSearchDBContext
 *     SdbpReleaseSearchDBContext
 *     SdbpSearchDB
 *     SdbTagIDToTagRef
 */

__int64 __fastcall SdbGetDatabaseMatch(__int64 a1, WCHAR *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  __int16 v12; // r8
  _RTL_RUN_ONCE *v13; // rdi
  int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // eax
  int i; // ebx
  __int64 v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t **v22; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v23[14]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v24[32]; // [rsp+B0h] [rbp-50h] BYREF

  memset_0((char *)v23 + 4, 0, 0x64uLL);
  memset_0(v24, 0, sizeof(v24));
  v8 = 10;
  v21 = 0;
  v22 = 0LL;
  if ( a4 )
  {
    v8 = 26;
  }
  LODWORD(v23[0]) = v8;
  v9 = AslFileMappingCreate((__int64 *)&v22, a2, (void *)0xFFFFFFFFFFFFFFFFLL, a4, a5);
  if ( v9 < 0 )
  {
    if ( !a4 )
    {
      v10 = "Failed to create initialize file mapping [%x]";
      v11 = 6340LL;
      goto LABEL_7;
    }
    v9 = AslFileMappingCreateFromImageView((__int64 *)&v22, a2, a4, a5);
    if ( v9 < 0 )
    {
      v10 = "Failed to initialize file mapping from image view [%x]";
      v11 = 6332LL;
LABEL_7:
      LODWORD(v20) = v9;
      AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", v11, (__int64)v10, v20);
      goto LABEL_26;
    }
  }
  if ( !(unsigned int)SdbpCreateSearchDBContext(v23, v22) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", 6349LL, (__int64)"Failed to create search DB context");
    goto LABEL_26;
  }
  v13 = *(_RTL_RUN_ONCE **)(a1 + 16);
  v14 = 16;
  if ( !v13 )
  {
    goto LABEL_17;
  }
  v15 = SdbpSearchDB(a1, *(_RTL_RUN_ONCE **)(a1 + 16), v12, (__int64)v23, v24);
  if ( v15 > 0x10 )
  {
    v16 = 6368LL;
LABEL_14:
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetDatabaseMatch",
      v16,
      (__int64)"The database has more matches than SDB_MAX_EXES");
    goto LABEL_20;
  }
  if ( !v15 )
  {
LABEL_17:
    v13 = *(_RTL_RUN_ONCE **)(a1 + 8);
    v17 = SdbpSearchDB(a1, v13, v12, (__int64)v23, v24);
    if ( v17 <= 0x10 )
    {
      v14 = v17;
      if ( !v17 )
      {
        goto LABEL_26;
      }
      goto LABEL_20;
    }
    v16 = 6387LL;
    goto LABEL_14;
  }
  v14 = v15;
LABEL_20:
  for ( i = v14 - 1; i >= 0; --i )
  {
    if ( (v24[2 * i + 1] & 2) == 0 && !(unsigned int)SdbTagIDToTagRef(a1, (__int64)v13, (unsigned int)v24[2 * i], &v21) )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", 6407LL, (__int64)"Failed to convert tagid to tagref");
      break;
    }
  }
LABEL_26:
  SdbpReleaseSearchDBContext((__int64)v23);
  AslFileMappingDelete((__int64)v22);
  return v21;
}
