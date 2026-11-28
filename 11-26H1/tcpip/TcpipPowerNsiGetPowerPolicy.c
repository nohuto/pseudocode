/*
 * XREFs of TcpipPowerNsiGetPowerPolicy @ 0x14015C3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipPowerNsiGetPowerPolicy(__int64 a1)
{
  _DWORD *v1; // rbx
  KIRQL v3; // al

  v1 = *(_DWORD **)(a1 + 40);
  if ( v1 )
  {
    if ( *(_DWORD *)(a1 + 32) )
      return 3221225485LL;
    v3 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
    *v1 = PowerPolicyDataRw;
    KeReleaseSpinLock(&PowerPolicyDataLock, v3);
  }
  return 0LL;
}
