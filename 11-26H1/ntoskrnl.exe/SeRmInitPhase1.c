/*
 * XREFs of SeRmInitPhase1
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     memset_0
 *     PsCreateSystemThread
 *     SepAdtInitializeAuditingOptions
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ZwAlpcCreatePort
 *     ZwClose
 */

char SeRmInitPhase1()
{
  size_t v0; // rdx
  __int64 v1; // rcx
  size_t *v2; // r8
  const wchar_t *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-39h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+70h] [rbp-9h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L" \"";
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.Flags = 1179648;
  PortAttributes.MaxMessageLength = 512LL;
  if ( ZwAlpcCreatePort(&Handle, &ObjectAttributes, &PortAttributes) < 0 )
  {
    return 0;
  }
  SepAdtInitializeAuditingOptions(v1, v0, v2, v3);
  if ( PsCreateSystemThread(&ThreadHandle, 0x38u, 0LL, 0LL, 0LL, SepRmCommandServerThread, 0LL) < 0 )
  {
    return 0;
  }
  AuthzBasepInitializeSystemSecurityAttributes(v5, v4);
  ZwClose(ThreadHandle);
  ThreadHandle = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E087A0, 0LL, 0LL);
  return 1;
}
