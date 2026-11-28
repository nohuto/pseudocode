/*
 * XREFs of USBPORT_StartDM_Timer @ 0x180032618
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180022470 (USBPORT_Core_IncIoRequestCount.c)
 */

BOOLEAN __fastcall USBPORT_StartDM_Timer(__int64 a1)
{
  ULONG_PTR v1; // r14
  KIRQL v3; // bl

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  USBPORT_Core_IncIoRequestCount(a1, v1 + 5784, v1, 1297378628, 0);
  *(_DWORD *)(v1 + 1336) = 2;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  return KeSetCoalescableTimer((PKTIMER)(v1 + 2472), (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x3E8u, (PKDPC)(v1 + 2344));
}
