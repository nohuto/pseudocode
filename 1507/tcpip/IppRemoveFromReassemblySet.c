/*
 * XREFs of IppRemoveFromReassemblySet @ 0x1C016B45C
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     IppDeleteFromReassemblySet @ 0x1C016A544 (IppDeleteFromReassemblySet.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppRemoveReassembly @ 0x1C016B4E4 (IppRemoveReassembly.c)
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
