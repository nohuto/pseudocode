/*
 * XREFs of PopUmpoInitializeMonitorChannel
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExCreateCallback
 *     ExRegisterCallback
 *     ExUnregisterCallback
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PopMonitorProcessLoop
 *     RtlInitUnicodeString
 *     ZwAlpcCreatePort
 *     ZwAlpcSetInformation
 *     ZwClose
 */

__int64 PopUmpoInitializeMonitorChannel()
{
  PCALLBACK_OBJECT v0; // rbx
  PVOID v1; // rsi
  NTSTATUS v2; // edi
  NTSTATUS v3; // eax
  PCALLBACK_OBJECT CallbackObject; // [rsp+20h] [rbp-89h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-81h] BYREF
  __int128 PortInformation; // [rsp+58h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-41h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+80h] [rbp-29h] BYREF

  PortInformation = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  v0 = 0LL;
  CallbackObject = 0LL;
  PopAlpcMonitorServerPort = 0LL;
  DestinationString = 0LL;
  PopAlpcMonitorClientPort = 0LL;
  v1 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\PowerMonitorPort");
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.Flags = 0x100000;
  ObjectAttributes.ObjectName = &DestinationString;
  PortAttributes.MaxMessageLength = 256LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v2 = ZwAlpcCreatePort(&PopAlpcMonitorServerPort, &ObjectAttributes, &PortAttributes);
  if ( v2 >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ExCreateCallback(&CallbackObject, &ObjectAttributes, 1u, 1u);
    v0 = CallbackObject;
    v2 = v3;
    if ( v3 >= 0 )
    {
      v1 = ExRegisterCallback(CallbackObject, PopMonitorAlpcCallback, 0LL);
      if ( !v1 )
      {
        return (unsigned int)v2;
      }
      *(_QWORD *)&PortInformation = v0;
      *((_QWORD *)&PortInformation + 1) = PopAlpcMonitorServerPort;
      v2 = ZwAlpcSetInformation(PopAlpcMonitorServerPort, AlpcRegisterCallbackInformation, &PortInformation, 0x10u);
      ObfDereferenceObjectWithTag(v0, 'tlfD');
      if ( v2 >= 0 )
      {
        PopMonitorProcessLoop();
        return 0;
      }
    }
  }
  if ( PopAlpcMonitorServerPort )
  {
    ZwClose(PopAlpcMonitorServerPort);
  }
  if ( v1 )
  {
    ExUnregisterCallback(v1);
  }
  if ( v0 )
  {
    ObfDereferenceObjectWithTag(v0, 'tlfD');
  }
  return (unsigned int)v2;
}
