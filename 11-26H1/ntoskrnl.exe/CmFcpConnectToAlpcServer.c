/*
 * XREFs of CmFcpConnectToAlpcServer
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 * Callees:
 *     __security_check_cookie
 *     _filwbuf_s
 *     KeDelayExecutionThread
 *     memset_0
 *     RtlInitUnicodeString
 *     ZwAlpcConnectPortEx
 */

__int64 __fastcall CmFcpConnectToAlpcServer(HANDLE *a1, char a2)
{
  unsigned int v4; // edi
  NTSTATUS v5; // eax
  int v6; // ebx
  HANDLE PortHandle; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BufferLength; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp-88h] BYREF
  _BYTE ConnectionMessage[48]; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ClientPortObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ConnectionPortObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+120h] [rbp+20h] BYREF

  DestinationString = 0LL;
  *(&ConnectionPortObjectAttributes.Length + 1) = 0;
  memset(&ConnectionPortObjectAttributes.Attributes + 1, 0, 20);
  memset(&ClientPortObjectAttributes.Length + 1, 0, 20);
  memset(&ClientPortObjectAttributes.Attributes + 1, 0, 20);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  BufferLength = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\RPC Control\\FconAlpcPort");
  PortHandle = 0LL;
  Timeout.QuadPart = -50000000LL;
  ConnectionPortObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ConnectionPortObjectAttributes.ObjectName = &DestinationString;
  memset(ConnectionMessage, 0, sizeof(ConnectionMessage));
  ClientPortObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v4 = 0;
  Interval.QuadPart = -10000000LL;
  ConnectionPortObjectAttributes.Length = 48;
  ConnectionPortObjectAttributes.RootDirectory = 0LL;
  ClientPortObjectAttributes.Length = 48;
  PortAttributes.Flags = 1179648;
  PortAttributes.MaxMessageLength = filwbuf_s();
  PortAttributes.MaxPoolUsage = 0xFFFFFFFFLL;
  PortAttributes.MaxSectionSize = 0xFFFFFFFFLL;
  PortAttributes.MaxTotalSectionSize = 0xFFFFFFFFLL;
  PortAttributes.MaxViewSize = 0xFFFFFFFFLL;
  strcpy(ConnectionMessage, "\b");
  PortAttributes.DupObjectTypes = 0;
  PortAttributes.MemoryBandwidth = 0LL;
  *(_QWORD *)&PortAttributes.SecurityQos.Length = 12LL;
  *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 1;
  *(_DWORD *)&ConnectionMessage[2] = -2147483600;
  *(_DWORD *)&ConnectionMessage[40] = 1;
  do
  {
    BufferLength = 48LL;
    v5 = ZwAlpcConnectPortEx(
           &PortHandle,
           &ConnectionPortObjectAttributes,
           &ClientPortObjectAttributes,
           &PortAttributes,
           0x20000u,
           0LL,
           (PPORT_MESSAGE)ConnectionMessage,
           &BufferLength,
           0LL,
           0LL,
           &Timeout);
    v6 = v5;
    if ( !a2 || v5 != STATUS_OBJECT_NAME_NOT_FOUND && v5 != STATUS_MESSAGE_LOST )
    {
      break;
    }
    ++v4;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  while ( v4 < 0xA );
  if ( v6 >= 0 )
  {
    *a1 = PortHandle;
  }
  return (unsigned int)v6;
}
