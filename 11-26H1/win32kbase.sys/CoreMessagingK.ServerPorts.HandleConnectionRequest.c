/*
 * XREFs of ?HandleConnectionRequest@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAU_PORT_MESSAGE@@@Z
 * Callers:
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     ?TraceConnectionRequest@Log@CoreMessagingK@@SAXPEBUServerPortInfo@2@EJII@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall CoreMessagingK::ServerPorts::HandleConnectionRequest(
        struct CoreMessagingK::ServerPortInfo *a1,
        PPORT_MESSAGE ConnectionRequest)
{
  unsigned int DoNotUseThisField_low; // r15d
  char AcceptConnection; // di
  unsigned int v4; // r12d
  unsigned __int64 v5; // rbx
  bool v6; // zf
  void *v9; // rdx
  NTSTATUS v10; // r14d
  _DWORD *Pool2; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+80h] [rbp-29h] BYREF

  DoNotUseThisField_low = LODWORD(ConnectionRequest->DoNotUseThisField);
  AcceptConnection = 0;
  v4 = *((_DWORD *)&ConnectionRequest->DoNotUseThisField + 2);
  v5 = 0LL;
  v6 = ConnectionRequest->u1.s1.DataLength == 24;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( v6 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'ICMC');
    if ( Pool2 )
    {
      v5 = (unsigned __int64)Pool2;
      AcceptConnection = 1;
      Pool2[4] = 1;
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  v9 = (void *)*((_QWORD *)a1 + 1);
  PortAttributes.Flags = 0x100000;
  PortAttributes.MaxMessageLength = 0xFFFFLL;
  v10 = ZwAlpcAcceptConnectPort(
          (PHANDLE)(v5 & -(__int64)(AcceptConnection != 0)),
          v9,
          0,
          &ObjectAttributes,
          &PortAttributes,
          (PVOID)(v5 & -(__int64)(AcceptConnection != 0)),
          ConnectionRequest,
          0LL,
          AcceptConnection);
  if ( v10 >= 0 && AcceptConnection )
  {
    *(_DWORD *)(v5 + 8) = DoNotUseThisField_low;
    *(_DWORD *)(v5 + 12) = v4;
    *(_QWORD *)(v5 + 24) = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v5;
  }
  else if ( v5 )
  {
    CoreMessagingK::ClientPortInfo::Release((CoreMessagingK::ClientPortInfo *)v5);
  }
  CoreMessagingK::Log::TraceConnectionRequest(a1, AcceptConnection, (unsigned int)v10, DoNotUseThisField_low, v4);
}
