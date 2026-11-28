/*
 * XREFs of USBPORT_SignalEpStateEvent @ 0x180027B98
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_PAUSE @ 0x1800143C8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x180023684 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SignalEpStateEvent(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v5; // rax

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( a3 == 2 )
  {
    v5 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return;
    v5 = 128LL;
  }
  if ( a2 + v5 )
    KeSetEvent((PRKEVENT)(a2 + v5), 0, 0);
}
