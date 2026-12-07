/*
 * XREFs of PopUmpoProcessMessage
 * Callers:
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PopAcquireUmpoPushLock
 *     PopReleaseUmpoPushLock
 *     PopUmpoProcessPowerMessage
 *     ZwAlpcAcceptConnectPort
 *     ZwAlpcCancelMessage
 *     ZwAlpcOpenSenderProcess
 *     ZwClose
 */

__int64 __fastcall PopUmpoProcessMessage(PPORT_MESSAGE PortMessage, PALPC_CONTEXT_ATTR MessageContext, __int64 a3)
{
  __int16 Type; // r8
  int v6; // ebx
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  HANDLE v10; // rbx
  HANDLE ProcessHandle; // [rsp+50h] [rbp-59h] BYREF
  PVOID Object; // [rsp+58h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-49h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+90h] [rbp-19h] BYREF

  ProcessHandle = 0LL;
  Type = PortMessage->u2.s2.Type;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  switch ( (unsigned __int8)Type )
  {
    case 1u:
      goto LABEL_6;
    case 2u:
    case 3u:
      if ( (Type & 0x2000) == 0 )
      {
        v6 = PopUmpoProcessPowerMessage((__int64)&PortMessage[1], a3);
        if ( v6 < 0 )
        {
          return (unsigned int)v6;
        }
        return 0;
      }
LABEL_6:
      ZwAlpcCancelMessage(PopAlpcServerPort, 0, MessageContext);
      return 0;
    case 5u:
    case 6u:
      PopUmpoAlpcClientConnected = 0;
      PopUmpoSyncEventInProgress = 0;
      if ( PopConnectedUmpoProcess )
      {
        ObfDereferenceObjectWithTag(PopConnectedUmpoProcess, 'tlfD');
        PopConnectedUmpoProcess = 0LL;
      }
      PopAcquireUmpoPushLock(1);
      v10 = PopAlpcClientPort;
      PopAlpcClientPort = 0LL;
      PopReleaseUmpoPushLock();
      ZwClose(v10);
      return (unsigned int)-1073740032;
  }
  if ( (unsigned __int8)Type != 10 )
  {
    return 0;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxMessageLength = 4096LL;
  v8 = ZwAlpcAcceptConnectPort(
         &PopAlpcClientPort,
         PopAlpcServerPort,
         0,
         &ObjectAttributes,
         &PortAttributes,
         0LL,
         PortMessage,
         0LL,
         PopUmpoAlpcClientConnected == 0);
  v6 = v8;
  if ( v8 < 0 )
  {
    ZwAlpcAcceptConnectPort(
      &PopAlpcClientPort,
      PopAlpcServerPort,
      0,
      &ObjectAttributes,
      &PortAttributes,
      0LL,
      PortMessage,
      0LL,
      0);
    return (unsigned int)v6;
  }
  PopUmpoAlpcClientConnected = 1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ProcessHandle = 0LL;
  v6 = ZwAlpcOpenSenderProcess(&ProcessHandle, PopAlpcServerPort, PortMessage, 0, 0x400u, &ObjectAttributes);
  if ( v6 >= 0 && ProcessHandle )
  {
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ProcessHandle, 0x10000000u, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
    PopConnectedUmpoProcess = Object;
    if ( v9 < 0 )
    {
      PopConnectedUmpoProcess = 0LL;
    }
    ZwClose(ProcessHandle);
    return 0;
  }
  return (unsigned int)v6;
}
