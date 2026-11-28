/*
 * XREFs of TcpUpdateMaxPartitionCount @ 0x14012CB80
 * Callers:
 *     TcpReloadRegistryConfig @ 0x14013CFA0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 */

__int64 TcpUpdateMaxPartitionCount()
{
  int v0; // ebx
  int v1; // eax
  __int64 v3; // [rsp+70h] [rbp+28h] BYREF
  int v4; // [rsp+78h] [rbp+30h] BYREF
  int v5; // [rsp+7Ch] [rbp+34h]

  v0 = MaxPartitionCount;
  v3 = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              &v3) >= 0 )
  {
    if ( (int)NetioQueryValueKey(v3, L"TcpMaxPartitionCount", 4LL) < 0 || (v1 = MEMORY[0]) == 0 )
      v1 = -1;
    MaxPartitionCount = v1;
    if ( v1 != v0 )
    {
      v4 = 0;
      v5 = v1;
      TcpRepartitionState(&v4);
    }
  }
  return NetioCloseKey(&v3);
}
