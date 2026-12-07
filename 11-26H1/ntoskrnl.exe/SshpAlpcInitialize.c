/*
 * XREFs of SshpAlpcInitialize
 * Callers:
 *     SshInitialize
 * Callees:
 *     __security_check_cookie
 *     CmSiRWLockInitialize
 *     ExAllocatePool2
 *     ExCreateCallback
 *     ExFreePoolWithTag
 *     ExRegisterCallback
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitUnicodeString
 *     RtlSetDaclSecurityDescriptor
 *     SshpAlpcMessageCallback
 *     ZwAlpcCreatePort
 *     ZwAlpcSetInformation
 */

__int64 SshpAlpcInitialize()
{
  ULONG v0; // ebx
  ACL *Pool2; // rax
  ACL *v2; // rsi
  NTSTATUS Acl; // ebx
  NTSTATUS v4; // eax
  PCALLBACK_OBJECT v5; // rdi
  PCALLBACK_OBJECT CallbackObject; // [rsp+20h] [rbp-E0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+28h] [rbp-D8h] BYREF
  __int128 PortInformation; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v12; // [rsp+98h] [rbp-68h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+A0h] [rbp-60h] BYREF

  PortInformation = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  DestinationString = 0LL;
  v12 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  CallbackObject = 0LL;
  CmSiRWLockInitialize(&stru_140F0B648);
  v0 = 4 * *((unsigned __int8 *)SeLocalSystemSid + 1) + 28;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v0, 'phss');
  v2 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, v0);
    Acl = RtlCreateAcl(v2, v0, 2u);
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
            RtlInitUnicodeString(&DestinationString, L"\\SleepstudyControlPort");
            memset_0(&PortAttributes, 0, sizeof(PortAttributes));
            PortAttributes.MaxMessageLength = 64LL;
            ObjectAttributes.ObjectName = &DestinationString;
            PortAttributes.Flags = 0x100000;
            ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
            ObjectAttributes.SecurityQualityOfService = 0LL;
            Acl = ZwAlpcCreatePort(&SshpAlpcContext, &ObjectAttributes, &PortAttributes);
            if ( Acl >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
              ObjectAttributes.ObjectName = 0LL;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v4 = ExCreateCallback(&CallbackObject, &ObjectAttributes, 1u, 0);
              v5 = CallbackObject;
              Acl = v4;
              if ( v4 >= 0 )
              {
                if ( ExRegisterCallback(CallbackObject, (PCALLBACK_FUNCTION)SshpAlpcMessageCallback, 0LL) )
                {
                  PortInformation = (unsigned __int64)v5;
                  Acl = ZwAlpcSetInformation(SshpAlpcContext, AlpcRegisterCallbackInformation, &PortInformation, 0x10u);
                  if ( Acl >= 0 )
                  {
                    SshpAlpcMessageCallback(0LL, 0LL, 0LL);
                    Acl = 0;
                  }
                }
                else
                {
                  Acl = STATUS_INSUFFICIENT_RESOURCES;
                }
              }
              if ( v5 )
              {
                ObfDereferenceObjectWithTag(v5, 'tlfD');
              }
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v2, 'phss');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
