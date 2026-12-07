/*
 * XREFs of ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 * Callers:
 *     CoreMsgCreatePort
 * Callees:
 *     ?Free@Runtime@CoreMessagingK@@SAXPEAXW4PoolTag@2@@Z
 *     ?InitializeMessageAttributes@RegistrarClient@CoreMessagingK@@CAXPEAU_ALPC_MESSAGE_ATTRIBUTES@@_K@Z
 *     ?InitializePortAttributes@RegistrarClient@CoreMessagingK@@CAXPEAU_ALPC_PORT_ATTRIBUTES@@@Z
 *     ?InitializeSecurityDescriptor@RegistrarClient@CoreMessagingK@@CAJPEAU_SECURITY_DESCRIPTOR@@@Z
 *     ?TraceRegistrarConnect@Log@CoreMessagingK@@SAXJ@Z
 *     __security_check_cookie
 *     memset
 */

__int64 CoreMessagingK::RegistrarClient::Connect(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  HANDLE *v3; // rdi
  NTSTATUS v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int128 v9; // [rsp+60h] [rbp-A8h] BYREF
  const wchar_t *v10; // [rsp+70h] [rbp-98h]
  _BYTE SecurityDescriptor[40]; // [rsp+78h] [rbp-90h] BYREF
  void *v12; // [rsp+A0h] [rbp-68h]
  OBJECT_ATTRIBUTES ClientPortObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ConnectionPortObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE ConnectionMessage[64]; // [rsp+108h] [rbp+0h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+148h] [rbp+40h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+198h] [rbp+90h] BYREF

  *(&ConnectionPortObjectAttributes.Length + 1) = 0;
  memset(&ConnectionPortObjectAttributes.Attributes + 1, 0, 20);
  memset(&ClientPortObjectAttributes.Length + 1, 0, 20);
  memset(&ClientPortObjectAttributes.Attributes + 1, 0, 20);
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  memset(ConnectionMessage, 0, sizeof(ConnectionMessage));
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v12 = 0LL;
  *((_QWORD *)&v9 + 1) = 5374032LL;
  ConnectionPortObjectAttributes.Length = 48;
  ConnectionPortObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v3 = (HANDLE *)(W32GetUserCoreMessagingSessionState(v1, v0, v2) + 24);
  ClientPortObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ConnectionPortObjectAttributes.RootDirectory = 0LL;
  v10 = L"\\BaseNamedObjects\\CoreMessagingRegistrar";
  ConnectionPortObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)&v9 + 8);
  ClientPortObjectAttributes.Length = 48;
  CoreMessagingK::RegistrarClient::InitializePortAttributes(&PortAttributes);
  v4 = RtlCreateSecurityDescriptor(&SecurityDescriptor[8], 1u);
  if ( v4 >= 0 )
  {
    v4 = CoreMessagingK::RegistrarClient::InitializeSecurityDescriptor(&SecurityDescriptor[8]);
    if ( v4 >= 0 )
    {
      *(_DWORD *)ConnectionMessage = 4194328;
      *(_WORD *)&ConnectionMessage[4] = 0x8000;
      *(_OWORD *)&ConnectionMessage[40] = xmmword_14026A100;
      *(_DWORD *)&ConnectionMessage[56] = 1;
      *(_QWORD *)SecurityDescriptor = 64LL;
      CoreMessagingK::RegistrarClient::InitializeMessageAttributes(&Buffer);
      v4 = ZwAlpcConnectPortEx(
             v3,
             &ConnectionPortObjectAttributes,
             &ClientPortObjectAttributes,
             &PortAttributes,
             0x20000u,
             &SecurityDescriptor[8],
             (PPORT_MESSAGE)ConnectionMessage,
             (PSIZE_T)SecurityDescriptor,
             &Buffer,
             0LL,
             0LL);
    }
  }
  CoreMessagingK::Runtime::Free(v12, 0x44534D43u);
  v12 = 0LL;
  CoreMessagingK::Log::TraceRegistrarConnect(v4, v5, v6, v7);
  return (unsigned int)v4;
}
