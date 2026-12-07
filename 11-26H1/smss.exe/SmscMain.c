/*
 * XREFs of SmscMain
 * Callers:
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpInternalLogFailure
 *     SmpLogFailure
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystemsForMuSession
 *     SmscpNotifySmOfFailure
 *     SmscpParseArgs
 */

char __fastcall SmscMain(unsigned int a1, __int64 a2, int a3)
{
  int SubSystemsForMuSession; // eax
  void *v6; // rcx
  int i; // ebx
  __int64 v8; // rax
  unsigned int v9; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  int v12; // edx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v21[224]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+190h] [rbp+90h] BYREF
  int v23; // [rsp+194h] [rbp+94h]
  int v24; // [rsp+19Ch] [rbp+9Ch]

  v14 = 0;
  DestinationString = 0LL;
  if ( a3 )
  {
    SmpDebug = a3;
  }
  SmpDefaultEnvironment = 0LL;
  RtlCreateTagHeap(*(HANDLE *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PWSTR)L"SMSC!", (PWSTR)L"PARS");
  RtlInitUnicodeString(&DestinationString, 0LL);
  SubSystemsForMuSession = SmscpParseArgs(a1, a2, &v14, &DestinationString);
  if ( SubSystemsForMuSession >= 0 )
  {
    v6 = *(void **)SmscpSharedWindow;
    *(_OWORD *)SmscpSharedWindow = 0LL;
    *(_DWORD *)SmscpSharedWindow = 0;
    NtSetEvent(v6, 0LL);
    Interval.QuadPart = -50000000LL;
    for ( i = RtlConnectToSm(0LL, 0LL, 0LL, (__int64)&SmpApiConnectionPort);
          i < 0;
          i = RtlConnectToSm(0LL, 0LL, 0LL, (__int64)&SmpApiConnectionPort) )
    {
      memset_0(v21, 0, sizeof(v21));
      SmpInternalLogFailure("SmscMain", 283, i, (__int64)v21);
      NtDelayExecution(0, &Interval);
      Interval.QuadPart = -50000000LL;
    }
    v8 = *(_QWORD *)&KeGetPcr()->MajorVersion;
    v18[0] = 7209068LL;
    *(_QWORD *)&ValueName.Length = 1572886LL;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    v9 = *(_DWORD *)(v8 + 704);
    v18[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP";
    ValueName.Buffer = L"BootOptions";
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)v18;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    Interval.LowPart = 0;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    KeyHandle = 0LL;
    v10 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v10 >= 0 )
    {
      v11 = NtQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x14u,
              (PULONG)&Interval);
      if ( v11 >= 0 )
      {
        if ( v23 == 4 )
        {
          SmpSerializeBoot = v24;
        }
      }
      else
      {
        SmpInitProgressByLine = 1449;
        SmpInitReturnStatus = v11;
        SmpInitLastCall = (__int64)NtQueryValueKey;
      }
    }
    else
    {
      SmpInitProgressByLine = 1431;
      SmpInitReturnStatus = v10;
      SmpInitLastCall = (__int64)NtOpenKey;
    }
    if ( KeyHandle )
    {
      NtClose(KeyHandle);
    }
    SubSystemsForMuSession = SmscpLoadSubSystemsForMuSession(v9, (v14 & 0x10) != 0);
    if ( SubSystemsForMuSession >= 0 )
    {
      SubSystemsForMuSession = SmscpExecuteInitialCommand(v9, &v14, &DestinationString);
      if ( SubSystemsForMuSession >= 0 )
      {
        return SubSystemsForMuSession;
      }
      v12 = 323;
    }
    else
    {
      v12 = 309;
    }
    SmpLogFailure("SmscMain", v12, SubSystemsForMuSession);
    SmscpNotifySmOfFailure();
  }
  if ( DestinationString.Buffer )
  {
    LOBYTE(SubSystemsForMuSession) = RtlFreeHeap(
                                       *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                       0,
                                       DestinationString.Buffer);
  }
  return SubSystemsForMuSession;
}
