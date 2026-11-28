/*
 * XREFs of USBPORT_DeviceHasQueuedTransfers @ 0x18000D3A4
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 * Callees:
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_DeviceHasQueuedTransfers(__int64 a1, ULONG_PTR a2)
{
  char v4; // di
  _QWORD *v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  ULONG_PTR v8; // rcx
  __int64 v9; // rax

  v4 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v5 = (_QWORD *)(a2 + 176);
  v6 = *(_QWORD **)(a2 + 176);
  v7 = v5;
  if ( v6 != v5 )
    v7 = v6;
  while ( v7 != v5 )
  {
    USBPORT_AssertSig((ULONG_PTR)(v7 - 4));
    v8 = *(v7 - 1);
    v7 = (_QWORD *)*v7;
    if ( v8 != 235802126 )
    {
      v9 = USBPORT_EndpointFromHandle(v8);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v9) )
        return 1;
    }
  }
  return v4;
}
