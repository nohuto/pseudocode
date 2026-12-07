/*
 * XREFs of TcpUpdateMaxPartitionCount
 * Callers:
 *     TcpReloadRegistryConfig
 * Callees:
 *     TcpRepartitionState
 */

__int64 TcpUpdateMaxPartitionCount()
{
  int v0; // ebx
  int ValueKey; // eax
  PVOID v2; // rcx
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h]
  int v6; // [rsp+60h] [rbp+18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF
  __int64 v8; // [rsp+70h] [rbp+28h] BYREF
  int v9; // [rsp+78h] [rbp+30h] BYREF
  int v10; // [rsp+7Ch] [rbp+34h]

  v0 = MaxPartitionCount;
  v8 = 0LL;
  P = 0LL;
  v6 = 0;
  if ( (int)NetioOpenKey(
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              (__int64)&v8) < 0 )
  {
    goto LABEL_11;
  }
  LODWORD(v5) = 1684171860;
  ValueKey = NetioQueryValueKey(v8, (__int64)L"TcpMaxPartitionCount", 4LL, 64LL, v5, (__int64)&P, (__int64)&v6);
  v2 = P;
  if ( ValueKey < 0 || (v3 = *(_DWORD *)P) == 0 )
  {
    v3 = -1;
  }
  MaxPartitionCount = v3;
  if ( v3 != v0 )
  {
    v9 = 0;
    v10 = v3;
    TcpRepartitionState(&v9);
LABEL_11:
    v2 = P;
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  return NetioCloseKey((__int64)&v8);
}
