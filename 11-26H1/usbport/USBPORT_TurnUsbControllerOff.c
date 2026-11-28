/*
 * XREFs of USBPORT_TurnUsbControllerOff @ 0x18003973C
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1800366C0 (USBPORT_FdoDevicePowerState.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_StopController @ 0x1800294B0 (MPf_StopController.c)
 *     MPf_StopControllerWithInterrupts @ 0x180029514 (MPf_StopControllerWithInterrupts.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x180033AE4 (USBPORT_Core_ZapAllEndpoints.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 */

void __fastcall USBPORT_TurnUsbControllerOff(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  KIRQL v6; // al
  KIRQL v7; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( (*(_DWORD *)(v1 + 1676) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
      v5 = *(_QWORD *)(v3 + 40);
      v4 *= 32LL;
      *(_DWORD *)(v4 + v5) = 1717989187;
      *(_QWORD *)(v4 + v5 + 8) = 0LL;
      *(_QWORD *)(v4 + v5 + 16) = 0LL;
      *(_QWORD *)(v4 + v5 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
      MPf_StopControllerWithInterrupts(v1);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
    {
      USBPORT_MpInterrupts(a1, 0LL);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFE);
      USBPORT_Core_ZapAllEndpoints(a1);
      MPf_StopController(v1, 1);
    }
    *(_DWORD *)(v1 + 1676) &= ~4u;
    _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 2u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
