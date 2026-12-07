/*
 * XREFs of ?FindMirrorDriver@@YAJPEBGPEAU_DISPLAY_DEVICEW@@@Z
 * Callers:
 *     xxxRemoteConsoleShadowStart
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall FindMirrorDriver(PCWSTR SourceString, struct _DISPLAY_DEVICEW *a2)
{
  char v3; // di
  unsigned int v4; // r14d
  int v5; // edx
  unsigned __int64 i; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A8h] [rbp-58h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  _BYTE v24[2]; // [rsp+BEh] [rbp-42h] BYREF
  WCHAR Path[133]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[6]; // [rsp+1CAh] [rbp+CAh] BYREF
  _BYTE v27[256]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = 0;
  v4 = 0;
  String1 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  a2->cb = 840;
  while ( 1 )
  {
    v8 = v4++;
    UserSessionState = W32GetUserSessionState(i, v5, v7);
    LODWORD(v13) = 0;
    LODWORD(Environment) = 0;
    if ( (int)DrvEnumDisplayDevices(
                0LL,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 96LL) + 80LL),
                v8,
                (__int64)a2,
                (__int64)Environment,
                v13) < 0 )
    {
      return v3 == 0 ? 0xC0000001 : 0;
    }
    if ( (a2->StateFlags & 8) != 0 && (int)RtlStringCchCopyNW((char *)Path, 133LL, (char *)a2->DeviceKey, 0x80uLL) >= 0 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( Path[v10] );
      for ( i = (unsigned __int64)&v24[2 * v10]; i > (unsigned __int64)Path; i -= 2LL )
      {
        if ( *(_WORD *)i == 92 )
        {
          goto LABEL_12;
        }
      }
      if ( *(_WORD *)i != 92 )
      {
        continue;
      }
LABEL_12:
      QueryTable.QueryRoutine = 0LL;
      QueryTable.Name = L"Service";
      QueryTable.Flags = 288;
      QueryTable.EntryContext = &String1;
      QueryTable.DefaultType = 16777217;
      QueryTable.DefaultData = 0LL;
      QueryTable.DefaultLength = 0;
      v17 = 0LL;
      v18 = 0;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0;
      v22 = 0LL;
      v23 = 0;
      if ( (int)RtlStringCchCopyW((char *)(i + 2), (__int64)&v26[-i - 2] >> 1, (char *)L"Video") >= 0 )
      {
        memset_0(v27, 0, sizeof(v27));
        *(_DWORD *)&String1.Length = 0x1000000;
        String1.Buffer = (PWCH)v27;
        if ( RtlQueryRegistryValues(0, Path, &QueryTable, 0LL, 0LL) >= 0
          && !RtlCompareUnicodeString(&String1, &DestinationString, 1u) )
        {
          v3 = 1;
          return v3 == 0 ? 0xC0000001 : 0;
        }
      }
    }
  }
}
