/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt
 * Callers:
 *     ExpressBridgeDisconnectInterrupt
 *     ExpressBridgeStop
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 2632) )
  {
    Parameters.Version = *(_DWORD *)(a1 + 2636);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 2944);
    *(&Parameters.Version + 1) = 0;
    IoDisconnectInterruptEx(&Parameters);
    *(_BYTE *)(a1 + 2632) = 0;
    *(_DWORD *)(a1 + 2636) = 0;
    *(_QWORD *)(a1 + 2944) = 0LL;
  }
}
