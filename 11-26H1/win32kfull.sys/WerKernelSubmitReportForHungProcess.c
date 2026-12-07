/*
 * XREFs of WerKernelSubmitReportForHungProcess
 * Callers:
 *     _lambda_ee4856d16542b31eb6609ee4cd7f16f7_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WerpAllocateAndInitializeSid
 *     WerpFreeMem
 *     WerStartSystemErrorHandler
 *     WerWaitForSystemErrorHandler
 */

__int64 __fastcall WerKernelSubmitReportForHungProcess(int a1, int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  PSID v10; // rdi
  unsigned int v11; // ebx
  int started; // eax
  __int64 v13; // r9
  const CHAR *v14; // r8
  NTSTATUS v15; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  ULONG Flagsa[2]; // [rsp+20h] [rbp-E0h]
  int RequiredServerSid; // [rsp+28h] [rbp-D8h]
  int ConnectionMessage; // [rsp+30h] [rbp-D0h]
  int BufferLength; // [rsp+38h] [rbp-C8h]
  int OutMessageAttributes; // [rsp+40h] [rbp-C0h]
  int InMessageAttributes; // [rsp+48h] [rbp-B8h]
  HANDLE PortHandle; // [rsp+60h] [rbp-A0h] BYREF
  PSID v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v27; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+C0h] [rbp-40h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _PORT_MESSAGE SendMessageW; // [rsp+120h] [rbp+20h] BYREF
  int v33; // [rsp+148h] [rbp+48h]
  int v34; // [rsp+150h] [rbp+50h]
  int v35; // [rsp+190h] [rbp+90h]
  int v36; // [rsp+228h] [rbp+128h]
  int v37; // [rsp+680h] [rbp+580h]
  int v38; // [rsp+684h] [rbp+584h]
  _PORT_MESSAGE ReceiveMessage; // [rsp+6A0h] [rbp+5A0h] BYREF
  int v40; // [rsp+6CCh] [rbp+5CCh]

  PortHandle = 0LL;
  memset_0(&SendMessageW, 0, 0x578uLL);
  memset_0(&ReceiveMessage, 0, 0x578uLL);
  v27 = 0LL;
  v25 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  memset(&ObjectAttributes, 0, 44);
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SystemInformation = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\WindowsErrorReportingServicePort");
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxMessageLength = 1400LL;
  v9 = WerpAllocateAndInitializeSid(
         &IdentifierAuthority,
         v6,
         v7,
         v8,
         Flags,
         RequiredServerSid,
         ConnectionMessage,
         BufferLength,
         OutMessageAttributes,
         InMessageAttributes,
         &v25);
  v10 = v25;
  v11 = v9;
  if ( v9 >= 0 )
  {
    started = WerStartSystemErrorHandler();
    v11 = started;
    if ( started < 0 )
    {
      v13 = 1369LL;
      v14 = "WERLIVEKERNELREPORTING:%u: ERROR WerStartSystemErrorHandler failed with 0x%x\n";
LABEL_4:
      Flagsa[0] = started;
      DbgPrintEx(0x96u, 0, v14, v13, *(_QWORD *)Flagsa);
      goto LABEL_21;
    }
    started = ZwQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL);
    v11 = started;
    if ( started < 0 )
    {
      v13 = 1384LL;
      v14 = "WERLIVEKERNELREPORTING:%u: ERROR ZwQuerySysInfo(ErrorPortTimeouts) failed with 0x%x\n";
      goto LABEL_4;
    }
    started = WerWaitForSystemErrorHandler(SystemInformation);
    v11 = started;
    if ( started < 0 )
    {
      v13 = 1391LL;
      v14 = "WERLIVEKERNELREPORTING:%u: ERROR WerWaitForSystemErrorHandler failed with 0x%x\n";
      goto LABEL_4;
    }
    if ( started == 258 )
    {
      started = -1073740973;
      v14 = "WERLIVEKERNELREPORTING:%u: ERROR WerWaitForSystemErrorHandler timed out, failing the call with 0x%x\n";
      v11 = -1073740973;
      v13 = 1398LL;
      goto LABEL_4;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    started = ZwAlpcConnectPort(
                &PortHandle,
                &DestinationString,
                &ObjectAttributes,
                &PortAttributes,
                0x20000u,
                v10,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
    v11 = started;
    if ( started < 0 )
    {
      v13 = 1421LL;
      v14 = "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcConnectPort failed with 0x%x\n";
      goto LABEL_4;
    }
    if ( started == 258 )
    {
      started = -1073740973;
      v14 = "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcConnectPort timed out, failing the call with 0x%x\n";
      v11 = -1073740973;
      v13 = 1428LL;
      goto LABEL_4;
    }
    SendMessageW.u1.Length = 91751760;
    v33 = 0x10000000;
    v34 = a1;
    v35 = a2;
    v36 = -1073741637;
    v38 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v27 = 1400LL;
    v37 = a3;
    ReceiveMessage.u1.Length = 91751760;
    v15 = ZwAlpcSendWaitReceivePort(PortHandle, 0x20000u, &SendMessageW, 0LL, &ReceiveMessage, &v27, 0LL, 0LL);
    v11 = v15;
    if ( v15 < 0 || v15 == STATUS_TIMEOUT )
    {
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR ZwAlpcSendWaitReceivePort failed\n", 1459);
    }
    else if ( v40 >= 0 )
    {
      v11 = 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR Service returned failure\n", 1465);
      v11 = -1073741823;
    }
  }
LABEL_21:
  if ( v10 )
  {
    WerpFreeMem(v10);
  }
  if ( PortHandle )
  {
    ZwClose(PortHandle);
  }
  return v11;
}
