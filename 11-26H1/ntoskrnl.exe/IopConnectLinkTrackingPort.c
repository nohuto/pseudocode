/*
 * XREFs of IopConnectLinkTrackingPort
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     memset_0
 *     RtlInitUnicodeString
 *     ZwAlpcConnectPort
 */

LONG __fastcall IopConnectLinkTrackingPort(__int64 a1)
{
  NTSTATUS v1; // eax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+A0h] [rbp-9h] BYREF

  v1 = 0;
  if ( !IopLinkTrackingServicePortHandle )
  {
    if ( *(_DWORD *)(IopLinkTrackingServiceEvent + 4) )
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
      DestinationString = 0LL;
      memset_0(&PortAttributes, 0, sizeof(PortAttributes));
      PortAttributes.MaxMessageLength = 256LL;
      PortAttributes.SecurityQos.Length = 12;
      PortAttributes.SecurityQos.ImpersonationLevel = SecurityImpersonation;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      RtlInitUnicodeString(&DestinationString, L"\\Security\\TRKWKS_PORT");
      v1 = ZwAlpcConnectPort(
             &IopLinkTrackingServicePortHandle,
             &DestinationString,
             &ObjectAttributes,
             &PortAttributes,
             0x20000u,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL);
    }
    else
    {
      v1 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
  }
  *(_DWORD *)(a1 + 56) = v1;
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}
