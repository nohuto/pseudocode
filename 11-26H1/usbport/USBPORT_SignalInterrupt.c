/*
 * XREFs of USBPORT_SignalInterrupt @ 0x180042AB8
 * Callers:
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_SignalInterrupt(__int64 a1)
{
  ULONG_PTR v1; // rbx
  signed __int32 v2; // eax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 1880));
  if ( !v2 || (LOBYTE(v2) = KeInsertQueueDpc((PRKDPC)(v1 + 4720), 0LL, (PVOID)1), !(_BYTE)v2) )
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 1880));
  return v2;
}
