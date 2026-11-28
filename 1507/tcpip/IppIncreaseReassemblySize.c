/*
 * XREFs of IppIncreaseReassemblySize @ 0x1C016B204
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppIncreaseReassemblySize(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(a2 + 72) += a3;
  *(_DWORD *)(a2 + 80) += a4;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += a3;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
