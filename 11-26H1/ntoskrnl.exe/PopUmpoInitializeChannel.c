/*
 * XREFs of PopUmpoInitializeChannel
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExCreateCallback
 *     ExFreePoolWithTag
 *     ExRegisterCallback
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PopUmpoProcessMessages
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     ZwAlpcCreatePort
 *     ZwAlpcSetInformation
 */

__int64 PopUmpoInitializeChannel()
{
  ULONG v0; // ebx
  ACL *Pool2; // rax
  ACL *v2; // rdi
  NTSTATUS Acl; // ebx
  PCALLBACK_OBJECT v4; // rsi
  PCALLBACK_OBJECT CallbackObject; // [rsp+20h] [rbp-A9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-A1h] BYREF
  __int128 PortInformation; // [rsp+58h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-61h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v11; // [rsp+98h] [rbp-31h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+A0h] [rbp-29h] BYREF

  memset(&ObjectAttributes, 0, 44);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  v11 = 0LL;
  PopAlpcServerPort = 0LL;
  PopAlpcClientPort = 0LL;
  DestinationString = 0LL;
  PopUmpoAlpcClientConnected = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  PopUmpoPushLock = 0LL;
  CallbackObject = 0LL;
  PortInformation = 0LL;
  PopUmpoSyncEventInProgress = 0;
  PopConnectedUmpoProcess = 0LL;
  v0 = 4 * *((unsigned __int8 *)SeLocalSystemSid + 1) + 28;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v0, 'opmU');
  v2 = Pool2;
  if ( Pool2 )
  {
    Acl = RtlCreateAcl(Pool2, v0, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v2, 2u, 0x10000000u, SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v2, 0);
          if ( Acl >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"\\PowerPort");
            memset_0(&PortAttributes, 0, sizeof(PortAttributes));
            PortAttributes.MaxMessageLength = 4096LL;
            ObjectAttributes.ObjectName = &DestinationString;
            PortAttributes.Flags = 0x100000;
            ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
            ObjectAttributes.SecurityQualityOfService = 0LL;
            Acl = ZwAlpcCreatePort(&PopAlpcServerPort, &ObjectAttributes, &PortAttributes);
            if ( Acl >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
              ObjectAttributes.ObjectName = 0LL;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              Acl = ExCreateCallback(&CallbackObject, &ObjectAttributes, 1u, 0);
              if ( Acl >= 0 )
              {
                v4 = CallbackObject;
                if ( ExRegisterCallback(CallbackObject, (PCALLBACK_FUNCTION)PopUmpoMessageCallback, 0LL) )
                {
                  PortInformation = (unsigned __int64)v4;
                  Acl = ZwAlpcSetInformation(
                          PopAlpcServerPort,
                          AlpcRegisterCallbackInformation,
                          &PortInformation,
                          0x10u);
                  ObfDereferenceObjectWithTag(v4, 'tlfD');
                  if ( Acl >= 0 )
                  {
                    PopUmpoProcessMessages();
                    Acl = 0;
                  }
                }
                else
                {
                  Acl = STATUS_INSUFFICIENT_RESOURCES;
                }
              }
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v2, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
