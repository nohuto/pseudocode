/*
 * XREFs of TcpStopPartitionModule @ 0x140167600
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpPartitionsToAllocate @ 0x140092E88 (TcpPartitionsToAllocate.c)
 *     TcpCleanupPartitionModule @ 0x140166C30 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  unsigned __int16 v0; // ax
  __int64 v1; // r8

  v0 = TcpPartitionsToAllocate();
  TcpCleanupPartitionModule(v0);
  TcpStartedModules &= ~0x200000uLL;
  if ( (byte_140236823 & 0x10) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v1, L"PartitionModule");
}
