/*
 * XREFs of SdbResolveDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslGuidToString_UStr
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 *     AslRegistryOpenKey_UStr
 *     AslUnicodeStringFree
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 *     ZwClose
 */

__int64 __fastcall SdbResolveDatabaseEx(__int64 a1, __int64 a2, int *a3, int *a4, _WORD *a5, int a6)
{
  __int64 i; // rdx
  _QWORD *v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  int v14; // r15d
  int v15; // r12d
  __int64 v16; // rbx
  int v17; // eax
  int v19; // eax
  __int64 v20; // rcx
  wchar_t *v21; // r15
  unsigned int v22; // r12d
  wchar_t *v23; // rax
  NTSTATUS v24; // eax
  __int64 v25; // rdx
  int UInt32_UStr; // eax
  int v27; // eax
  HANDLE v28; // rcx
  int v29; // [rsp+30h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-30h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-18h] BYREF

  a6 = 0;
  v29 = 0;
  Handle = 0LL;
  Destination = 0LL;
  Source = 0LL;
  if ( !a5 )
  {
    return 0LL;
  }
  *a5 = 0;
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    v11 = *(&off_140E0A140 + 3 * (int)i);
    v12 = *v11 - *(_QWORD *)a2;
    if ( *v11 == *(_QWORD *)a2 )
    {
      v12 = v11[1] - *(_QWORD *)(a2 + 8);
    }
    if ( !v12 )
    {
      v13 = *((_DWORD *)&off_140E0A140 + 6 * (int)i + 4);
      v14 = *((_DWORD *)&off_140E0A140 + 6 * (int)i + 2);
      a6 = v14;
      if ( v13 )
      {
        v15 = *((_DWORD *)&off_140E0A140 + 6 * (int)i + 3);
        if ( SdbGetPathSystemSdb(a5, i, v13, a1 + 584) )
        {
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( a5[v16] );
        }
        else
        {
          LODWORD(v16) = 0;
          AslLogCallPrintf(1LL, (__int64)"SdbResolveDatabaseEx", 2365LL, (__int64)"SdbGetPathSystemSdb failed.");
        }
        if ( a3 )
        {
          *a3 = v14;
        }
        if ( a4 )
        {
          v17 = SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(31);
          *a4 = v17;
          if ( v15 )
          {
            *a4 = v17 & 0x1B;
          }
        }
        return (unsigned int)v16;
      }
      break;
    }
  }
  LODWORD(v16) = 0;
  v19 = AslGuidToString_UStr((__int64)&Source, (unsigned int *)a2);
  if ( v19 < 0 )
  {
    v21 = 0LL;
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2388LL,
      (__int64)"Failed to convert guid to string [%x]",
      v19);
    goto LABEL_38;
  }
  v22 = Source.Length + 184;
  v23 = (wchar_t *)AslAlloc(v20, v22);
  v21 = v23;
  if ( !v23 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2409LL,
      (__int64)"Failed to allocate %ld bytes for key path",
      v22);
    goto LABEL_38;
  }
  Destination.MaximumLength = v22;
  Destination.Buffer = v23;
  Destination.Length = 0;
  RtlAppendUnicodeToString(
    &Destination,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\InstalledSDB");
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, &Source);
  v24 = AslRegistryOpenKey_UStr(&Handle, &Destination);
  if ( v24 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2425LL,
      (__int64)"Failed to open Key \"%ws\" [%x]",
      Destination.Buffer,
      v24);
    goto LABEL_38;
  }
  if ( a3 )
  {
    UInt32_UStr = AslRegistryGetUInt32_UStr(&a6, Handle, (UNICODE_STRING *)&g_ustrDatabaseType);
    if ( UInt32_UStr < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbResolveDatabaseEx",
        2437LL,
        (__int64)"Failed to get database type [%x]",
        UInt32_UStr);
      *a3 = 0;
      goto LABEL_38;
    }
    *a3 = a6 & 0x7FFFFFFF;
  }
  if ( a4 )
  {
    v27 = AslRegistryGetUInt32_UStr(&v29, Handle, (UNICODE_STRING *)L".0");
    if ( v27 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbResolveDatabaseEx",
        2453LL,
        (__int64)"Failed to get runtime platform [%x]",
        v27);
      *a4 = 0;
      goto LABEL_38;
    }
    *a4 = v29;
  }
  if ( SdbGetPathCustomSdb(a5, v25, (unsigned int *)a2, a1 + 584) )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a5[v16] );
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbResolveDatabaseEx",
      2462LL,
      (__int64)"SdbGetPathCustomSdb failed to get the database path.");
  }
LABEL_38:
  v28 = Handle;
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v21 )
  {
    AslFree((__int64)v28, v21);
  }
  if ( Source.Buffer )
  {
    AslUnicodeStringFree((__int64)&Source);
  }
  return (unsigned int)v16;
}
