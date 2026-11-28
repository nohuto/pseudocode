/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x14014F974
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x140164BBC (TcpInitializeFastopenKeyGeneration.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140177B14 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x14018BAF4 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x140190078 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1401C34B8 (InetCreateCompartmentSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeScalableMrswLock(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 result; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  v2 = 0LL;
  *(_DWORD *)(a1 + 8) = 3;
  do
  {
    v3 = v2++;
    result = v3 << 6;
    *(_DWORD *)(a1 + result + 64) = 0;
  }
  while ( v2 != 4 );
  return result;
}
