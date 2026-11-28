/*
 * XREFs of IppRemoveFromReassemblySet @ 0x14001B860
 * Callers:
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppRemoveReassembly @ 0x14001B8F8 (IppRemoveReassembly.c)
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
    IppRemoveReassembly(SpinLock, a2);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel(v3);
  KeReleaseSpinLock(SpinLock, v6);
}
