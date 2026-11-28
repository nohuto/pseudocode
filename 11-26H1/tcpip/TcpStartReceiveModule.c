/*
 * XREFs of TcpStartReceiveModule @ 0x140169740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartReceiveModule()
{
  ULONG MaximumProcessorCount; // ebx
  char *v1; // rdx
  ULONG i; // ecx
  unsigned __int64 v4; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ReceiveDpcTable = (PVOID)ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 6, 1146250068LL);
  v1 = (char *)ReceiveDpcTable;
  if ( !ReceiveDpcTable )
    return 3221225495LL;
  for ( i = 0; i < MaximumProcessorCount; *(_DWORD *)&v1[v4 + 16] = -1 )
  {
    v4 = (unsigned __int64)i << 6;
    *(_DWORD *)&v1[v4] = i++;
  }
  TcpStartedModules |= 0x800uLL;
  return 0LL;
}
