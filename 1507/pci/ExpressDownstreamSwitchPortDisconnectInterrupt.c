/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C004B7D4
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C0048FC0 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C0049048 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1344) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1348);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1368);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1348) = 0;
    *(_QWORD *)(a1 + 1368) = 0LL;
    *(_BYTE *)(a1 + 1344) = 0;
  }
}
