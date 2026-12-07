/*
 * XREFs of RtlInitializeScalableMrswLock
 * Callers:
 *     InetCreateCompartmentSet
 *     IppInitializeIprLockedSet
 *     IppInitializePathSet
 *     Ipv6pInitializeRouterContext
 *     TcpInitializeFastopenKeyGeneration
 *     WfpAleInitializeEndpointHandleTable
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
