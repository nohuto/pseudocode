/*
 * XREFs of CmpMachineHiveListInitialize
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     __security_check_cookie
 *     CmpBuildMachineHiveMountPoint
 *     CmpQueryHiveRedirectionFileList
 *     ExAllocatePool2
 *     KeInitializeEvent
 *     RtlAppendUnicodeToString
 */

void CmpMachineHiveListInitialize()
{
  unsigned int i; // ebx
  __int64 v1; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v3; // rbp
  UNICODE_STRING *v4; // rsi
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-D8h] BYREF
  char v6; // [rsp+40h] [rbp-C8h] BYREF

  for ( i = 0; i < 7; ++i )
  {
    v1 = 23LL * i;
    KeInitializeEvent((PRKEVENT)&CmpMachineHiveList[v1 + 8], NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)&CmpMachineHiveList[v1 + 11], SynchronizationEvent, 0);
    *(_QWORD *)&ValueName.Length = 0x800000LL;
    ValueName.Buffer = (wchar_t *)&v6;
    CmpBuildMachineHiveMountPoint(i, &ValueName);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, '26MC');
    v3 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheckEx(0x74u, 2uLL, 5uLL, i, 0LL);
    }
    v4 = (UNICODE_STRING *)&CmpMachineHiveList[v1 + 21];
    *v4 = 0LL;
    WORD1(CmpMachineHiveList[v1 + 21]) = 128;
    CmpMachineHiveList[v1 + 22] = Pool2;
    if ( !CmpQueryHiveRedirectionFileList(&ValueName, v4) || LOWORD(CmpMachineHiveList[v1 + 21]) == 2 )
    {
      *v4 = 0LL;
      WORD1(CmpMachineHiveList[v1 + 21]) = 128;
      CmpMachineHiveList[v1 + 22] = v3;
      RtlAppendUnicodeToString((PUNICODE_STRING)&CmpMachineHiveList[v1 + 21], L"\\SystemRoot\\System32\\Config\\");
      RtlAppendUnicodeToString((PUNICODE_STRING)&CmpMachineHiveList[23 * i + 21], CmpMachineHiveList[23 * i]);
    }
  }
}
