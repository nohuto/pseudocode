/*
 * XREFs of SdbpOpenLocalDatabaseEx
 * Callers:
 *     SdbTagRefToTagID
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     SdbOpenDatabaseEx
 *     SdbpCheckRuntimePlatformImpl
 *     SdbpCloseLocalDatabaseEx
 *     SdbpGetFileTimestamp
 *     SdbResolveDatabaseEx
 */

__int64 __fastcall SdbpOpenLocalDatabaseEx(__int64 a1, __int128 *a2, __int64 a3, __int64 *a4, unsigned int *a5)
{
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // rdi
  const char *v12; // r9
  __int64 v13; // r8
  int v14; // ecx
  const char *v15; // r9
  __int64 v16; // r8
  int FileTimestamp; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int128 v21; // xmm0
  __int64 v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+28h] [rbp-D8h]
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C0h]
  WCHAR v29[264]; // [rsp+50h] [rbp-B0h] BYREF

  v28 = 0LL;
  v8 = *a5;
  v9 = 0;
  v10 = *a5;
  LODWORD(v27) = 0;
  v11 = v10 >> 28;
  v25 = 0;
  v26 = 0;
  if ( (v8 & 0xF0000000) == 0 )
  {
    v11 = v8;
  }
  if ( (_DWORD)v11 != 1 && (unsigned int)(v11 - 3) > 0xC )
  {
    LODWORD(v23) = v11;
    v12 = "Bad index 0x%lx";
    v13 = 1105LL;
LABEL_28:
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenLocalDatabaseEx", v13, (__int64)v12, v23);
    return v9;
  }
  SdbpCloseLocalDatabaseEx(a1, 0LL, v11);
  v14 = SdbResolveDatabaseEx(a1, (__int64)a2, (int *)&v27, (int *)&v25, v29, v24);
  if ( (unsigned int)(v14 - 1) > 0x102 )
  {
    LODWORD(v23) = v14;
    v12 = "Cannot resolve database, the path length is 0x%lx";
    v13 = 1139LL;
    goto LABEL_28;
  }
  if ( *(_WORD *)(a1 + 584) != 0x7FFF )
  {
    if ( !(unsigned int)SdbpCheckRuntimePlatformImpl(&v26, 0, *(_DWORD *)(a1 + 552), v25) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpOpenLocalDatabaseEx",
        1156LL,
        (__int64)"Cannot check database runtime platform against current process");
      return v9;
    }
    if ( !v26 )
    {
      v15 = "Database \"%ws\" is not of the same type as the main EXE";
      v16 = 1160LL;
LABEL_13:
      AslLogCallPrintf(3LL, (__int64)"SdbpOpenLocalDatabaseEx", v16, (__int64)v15, v29);
      return v9;
    }
  }
  v27 = 0LL;
  FileTimestamp = SdbpGetFileTimestamp(&v27, v29, 0);
  if ( FileTimestamp < 0 && FileTimestamp != -1073741790 && FileTimestamp != -1073741757 )
  {
    v15 = "Custom database has invalid path %S";
    v16 = 1178LL;
    goto LABEL_13;
  }
  v18 = SdbOpenDatabaseEx(v29);
  if ( v18 )
  {
    v19 = 32LL * (unsigned int)v11;
    v20 = 32 * (v11 + 2);
    *(_QWORD *)(v19 + a1 + 56) = v18;
    *(_DWORD *)(v20 + a1) = 2;
    *(_DWORD *)(a1 + 36) |= 1 << v11;
    if ( a2 )
    {
      v21 = *a2;
      *(_DWORD *)(v20 + a1) |= 1u;
      *(_OWORD *)(v19 + a1 + 40) = v21;
    }
    else
    {
      *(_OWORD *)(v19 + a1 + 40) = 0LL;
    }
    v9 = 1;
    if ( (_DWORD)v11 == 1 )
    {
      *(_QWORD *)(a1 + 24) = v18;
    }
    *a5 = (_DWORD)v11 << 28;
    if ( a4 )
    {
      *a4 = v18;
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenLocalDatabaseEx", 1184LL, (__int64)"Failed to open database");
  }
  return v9;
}
