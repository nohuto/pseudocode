/*
 * XREFs of RtlConnectToSm
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtAlpcConnectPort
 *     wcslen
 */

NTSTATUS __fastcall RtlConnectToSm(const void **a1, __int64 a2, int a3, HANDLE *a4)
{
  size_t v8; // rax
  size_t v10; // rbx
  ULONG_PTR BufferLength; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING PortName; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _PORT_MESSAGE ConnectionMessage; // [rsp+B0h] [rbp-50h] BYREF
  int v15; // [rsp+D8h] [rbp-28h]
  _WORD v16[122]; // [rsp+DCh] [rbp-24h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+1D0h] [rbp+D0h] BYREF

  BufferLength = 0LL;
  memset_thunk_772440563353939046(&ConnectionMessage, 0, 0x120uLL);
  memset_thunk_772440563353939046(&PortAttributes, 0, 0x48uLL);
  PortName.Buffer = (wchar_t *)L"\\SmApiPort";
  *(_QWORD *)&PortName.Length = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v8 = 2 * wcslen(L"\\SmApiPort");
  if ( v8 >= 0xFFFE )
  {
    LOWORD(v8) = -4;
  }
  PortName.Length = v8;
  PortName.MaximumLength = v8 + 2;
  memset_thunk_772440563353939046(&PortAttributes, 0, 0x48uLL);
  PortAttributes.Flags = 0x10000;
  PortAttributes.SecurityQos.ImpersonationLevel = SecurityImpersonation;
  *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
  PortAttributes.MaxMessageLength = 328LL;
  PortAttributes.MaxPoolUsage = 10496LL;
  if ( a1 )
  {
    if ( !a2 || !a3 )
    {
      return STATUS_INVALID_PARAMETER_MIX;
    }
    if ( *(_WORD *)a1 >= 0xF0u )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v10 = *(unsigned __int16 *)a1;
    memmove(v16, a1[1], v10);
    v16[v10 >> 1] = 0;
    v15 = a3;
  }
  else
  {
    v16[0] = 0;
    v15 = 0;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ConnectionMessage.MessageId = 0;
  *(_QWORD *)&ConnectionMessage.u1.s1.DataLength = 18612468LL;
  BufferLength = 288LL;
  return NtAlpcConnectPort(
           a4,
           &PortName,
           &ObjectAttributes,
           &PortAttributes,
           0x20000u,
           0LL,
           &ConnectionMessage,
           &BufferLength,
           0LL,
           0LL,
           0LL);
}
