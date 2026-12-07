/*
 * XREFs of IppRemoveFromReassemblySet
 * Callers:
 *     IppDeleteFromReassemblySet
 *     IppGroupFragments
 *     Ipv4pReassembleDatagram
 *     Ipv6pReassembleDatagram
 * Callees:
 *     IppRemoveReassembly
 */

void __fastcall IppRemoveFromReassemblySet(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  KSPIN_LOCK *v3; // rsi
  KIRQL v6; // bp

  v3 = (KSPIN_LOCK *)(a2 + 48);
  *(_DWORD *)(a2 + 68) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  KeAcquireSpinLockAtDpcLevel(v3);
  if ( *(_DWORD *)(a2 + 68) != 2 )
  {
    IppRemoveReassembly((__int64)SpinLock, a2);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel(v3);
  KeReleaseSpinLock(SpinLock, v6);
}
