/*
 * XREFs of USBPORT_SimulateInterrupt @ 0x18000ABC8
 * Callers:
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18000AC80 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_SetHighResTimer @ 0x18000ADE0 (USBPORT_SetHighResTimer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_SimulateInterrupt(__int64 a1)
{
  ULONG_PTR v1; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rcx
  ULONG TimeIncrement; // eax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = (_QWORD *)USBPORT_Core_AllocIoRequest(a1, 0LL, 1231907187LL);
  if ( v3 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 5232), (signed __int64)v3, 0LL) )
    {
      LOBYTE(v3) = USBPORT_Core_UnlinkAndFreeIoRequest(v3);
    }
    else
    {
      v4 = *(_QWORD *)(v1 + 5224);
      if ( v4 )
      {
        LOBYTE(v3) = USBPORT_SetHighResTimer(v4, 2LL);
      }
      else
      {
        TimeIncrement = KeQueryTimeIncrement();
        LOBYTE(v3) = KeSetTimer((PKTIMER)(v1 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v1 + 5096));
      }
    }
  }
  return (char)v3;
}
