/*
 * XREFs of SendMessageToWERService
 * Callers:
 *     ReportExceptionInternal
 *     RtlReportSilentProcessExit
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtAlpcConnectPort
 *     NtClose
 *     NtQuerySystemInformation
 *     SignalStartWerSvc
 *     WaitForWerSvc
 *     wcslen
 *     WerpAllocateAndInitializeSid
 *     WerpFreeSid
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall SendMessageToWERService(PPORT_MESSAGE SendMessageW, PPORT_MESSAGE ReceiveMessage)
{
  PSID v4; // rdi
  int started; // ebx
  NTSTATUS v6; // eax
  size_t v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // dl
  LARGE_INTEGER *Timeout; // rsi
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  int RequiredServerSid; // [rsp+28h] [rbp-D8h]
  int ConnectionMessage; // [rsp+30h] [rbp-D0h]
  int BufferLength; // [rsp+38h] [rbp-C8h]
  int OutMessageAttributes; // [rsp+40h] [rbp-C0h]
  int InMessageAttributes; // [rsp+48h] [rbp-B8h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-A0h] BYREF
  __int64 SystemInformation; // [rsp+68h] [rbp-98h] BYREF
  PSID v24; // [rsp+70h] [rbp-90h] BYREF
  HANDLE PortHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v27; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING PortName; // [rsp+90h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+D0h] [rbp-30h] BYREF

  PortHandle = 0LL;
  v27 = 0LL;
  PortName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_thunk_772440563353939046(&PortAttributes, 0, 0x48uLL);
  v4 = 0LL;
  v24 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v26 = 0LL;
  SystemInformation = 0LL;
  started = SignalStartWerSvc();
  if ( started >= 0 )
  {
    started = NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
    if ( started < 0 )
    {
      goto LABEL_20;
    }
    v6 = WaitForWerSvc(SystemInformation);
    started = v6;
    if ( v6 < 0 || v6 == STATUS_TIMEOUT )
    {
      goto LABEL_20;
    }
    *(_QWORD *)&PortName.Length = 0LL;
    PortName.Buffer = (wchar_t *)L"\\WindowsErrorReportingServicePort";
    v7 = 2 * wcslen(L"\\WindowsErrorReportingServicePort");
    if ( v7 >= 0xFFFE )
    {
      LOWORD(v7) = -4;
    }
    PortName.Length = v7;
    PortName.MaximumLength = v7 + 2;
    memset_thunk_772440563353939046(&PortAttributes, 0, 0x48uLL);
    PortAttributes.MaxMessageLength = 1400LL;
    started = WerpAllocateAndInitializeSid(
                &IdentifierAuthority,
                v8,
                v9,
                v10,
                Flags,
                RequiredServerSid,
                ConnectionMessage,
                BufferLength,
                OutMessageAttributes,
                InMessageAttributes,
                &v24);
    if ( started < 0 )
    {
      v4 = v24;
    }
    else
    {
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.Length = 48;
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      if ( HIDWORD(SystemInformation) == -1 )
      {
        v11 = 1;
      }
      else
      {
        v11 = 0;
        v26 = -10000LL * SHIDWORD(SystemInformation);
      }
      v4 = v24;
      Timeout = (LARGE_INTEGER *)&v26;
      if ( v11 )
      {
        Timeout = 0LL;
      }
      v13 = NtAlpcConnectPort(
              &PortHandle,
              &PortName,
              &ObjectAttributes,
              &PortAttributes,
              0x20000u,
              v24,
              0LL,
              0LL,
              0LL,
              0LL,
              Timeout);
      started = v13;
      if ( v13 >= 0 && v13 != STATUS_TIMEOUT )
      {
        v27 = 1400LL;
        v14 = ZwAlpcSendWaitReceivePort(PortHandle, 0x20000u, SendMessageW, 0LL, ReceiveMessage, &v27, 0LL, Timeout);
        started = v14;
        if ( v14 >= 0 && v14 != STATUS_TIMEOUT )
        {
          started = 0;
          if ( (ReceiveMessage[1].u2.ZeroInit & 0x80000000) != 0 )
          {
            started = ReceiveMessage[1].u2.ZeroInit;
          }
        }
      }
    }
  }
  if ( v4 )
  {
    WerpFreeSid(v4);
  }
LABEL_20:
  if ( PortHandle )
  {
    NtClose(PortHandle);
  }
  return (unsigned int)started;
}
