/*
 * XREFs of CmpTraceHiveRestoreStart
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     CmpQueryNameString
 *     EtwEventEnabled
 *     EtwWrite
 *     RtlFreeAnsiString
 */

void __fastcall CmpTraceHiveRestoreStart(void *a1, int a2)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // [rsp+30h] [rbp-9h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[3]; // [rsp+58h] [rbp+1Fh] BYREF
  int v10; // [rsp+A8h] [rbp+6Fh] BYREF

  v10 = a2;
  UnicodeString = 0LL;
  v6 = 0;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_RESTORE_START;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    v3 = 0;
    if ( a1 )
    {
      if ( CmpQueryNameString(a1, &UnicodeString) < 0 )
      {
        return;
      }
      v3 = 1;
      UserData[0].Ptr = (ULONGLONG)UnicodeString.Buffer;
      UserData[0].Size = UnicodeString.Length;
      UserData[0].Reserved = 0;
    }
    v6 = 0;
    v4 = v3;
    UserData[v4].Ptr = (ULONGLONG)&v6;
    *(_QWORD *)&UserData[v4].Size = 2LL;
    v5 = v3 + 1;
    UserData[v5].Ptr = (ULONGLONG)&v10;
    *(_QWORD *)&UserData[v5].Size = 4LL;
    EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, v3 | 2, UserData);
    if ( a1 )
    {
      RtlFreeAnsiString(&UnicodeString);
    }
  }
}
