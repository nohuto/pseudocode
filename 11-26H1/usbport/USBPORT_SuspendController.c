/*
 * XREFs of USBPORT_SuspendController @ 0x180028070
 * Callers:
 *     USBPORT_PdoDevicePowerIrp @ 0x180037370 (USBPORT_PdoDevicePowerIrp.c)
 * Callees:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 *     MPf_SuspendController @ 0x1800273E4 (MPf_SuspendController.c)
 */

void __fastcall USBPORT_SuspendController(_QWORD *a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  KIRQL v7; // al
  KIRQL v8; // al

  v1 = a1[8];
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  USBPORT_Core_FlushController(a1);
  USBPORT_ProcessNeoStateChangeList((__int64)a1);
  if ( (*(_DWORD *)(v1 + 1676) & 4) == 0 )
  {
    v4 = a1[8];
    if ( *(_QWORD *)(v4 + 40) )
    {
      v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
      v6 = *(_QWORD *)(v4 + 40);
      v5 *= 32LL;
      *(_DWORD *)(v5 + v6) = 1937077059;
      *(_QWORD *)(v5 + v6 + 8) = 0LL;
      *(_QWORD *)(v5 + v6 + 16) = 0LL;
      *(_QWORD *)(v5 + v6 + 24) = 0LL;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
    MPf_SuspendController(v1, 0);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v8);
  }
}
