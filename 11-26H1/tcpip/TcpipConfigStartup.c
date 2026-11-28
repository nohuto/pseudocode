/*
 * XREFs of TcpipConfigStartup @ 0x140159558
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpipConfigCleanup @ 0x140159358 (TcpipConfigCleanup.c)
 *     TcpipConfigNsiStartup @ 0x1401594BC (TcpipConfigNsiStartup.c)
 */

__int64 TcpipConfigStartup()
{
  __int64 Pool2; // rax
  __int64 v1; // r8
  NTSTATUS v2; // ebx

  Pool2 = ExAllocatePool2(64LL, 120LL, 1668309844LL);
  if ( !Pool2 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"Tcpip Global NSI provider context");
    v2 = -1073741801;
    goto LABEL_6;
  }
  qword_14021B018 = Pool2;
  *(_QWORD *)(Pool2 + 104) = &SupportedInformationObjects;
  *(_DWORD *)(Pool2 + 112) = 1;
  *(_DWORD *)(Pool2 + 92) = 1;
  *(_QWORD *)(Pool2 + 96) = &SupportedInformationObjects;
  *(_DWORD *)(Pool2 + 88) = 0x100000;
  ProviderContext = (PVOID)Pool2;
  v2 = TcpipConfigNsiStartup();
  if ( v2 < 0 )
LABEL_6:
    TcpipConfigCleanup();
  return (unsigned int)v2;
}
