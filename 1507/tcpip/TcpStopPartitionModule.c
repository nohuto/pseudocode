/*
 * XREFs of TcpStopPartitionModule @ 0x1C0127020
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C008DF50 (TcpPartitionShiftForProcessorCount.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     TcpCleanupPartitionModule @ 0x1C01262D8 (TcpCleanupPartitionModule.c)
 */

NTSTATUS TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int8 v3; // al
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS result; // eax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount, v1, v2);
  TcpCleanupPartitionModule(1 << v3);
  result = _InterlockedExchangeAdd(&TcpStartedModules, 0xFFE00000);
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    return Template_z(v4, &TCPIP_MODULE_STOPPED, v5, L"PartitionModule");
  return result;
}
