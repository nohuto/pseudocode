/*
 * XREFs of TcpStartDelayModule @ 0x14016A790
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartDelayModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  qword_140230818 = (PVOID)ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 6, 1363436372LL);
  if ( qword_140230818 )
  {
    TcpStartedModules |= 0x8000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"delay-queues (TCP)");
    return 3221225495LL;
  }
}
