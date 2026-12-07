/*
 * XREFs of TcpipConfigStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TcpipConfigCleanup
 *     TcpipConfigNsiStartup
 */

__int64 TcpipConfigStartup()
{
  _QWORD *Pool2; // rax
  __int64 v1; // r8
  NTSTATUS v2; // ebx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'cpcT');
  if ( !Pool2 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"Tcpip Global NSI provider context");
    }
    v2 = STATUS_NO_MEMORY;
    goto LABEL_6;
  }
  qword_14021B018 = (__int64)Pool2;
  Pool2[13] = &SupportedInformationObjects;
  *((_DWORD *)Pool2 + 28) = 1;
  *((_DWORD *)Pool2 + 23) = 1;
  Pool2[12] = &SupportedInformationObjects;
  *((_DWORD *)Pool2 + 22) = 0x100000;
  ProviderContext = Pool2;
  v2 = TcpipConfigNsiStartup();
  if ( v2 < 0 )
  {
LABEL_6:
    TcpipConfigCleanup();
  }
  return (unsigned int)v2;
}
