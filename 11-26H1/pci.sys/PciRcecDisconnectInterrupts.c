/*
 * XREFs of PciRcecDisconnectInterrupts
 * Callers:
 *     PciRcec_Remove
 *     PciRcec_Stop
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     <none>
 */

void __fastcall PciRcecDisconnectInterrupts(__int64 a1)
{
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 88) & 0x40) != 0 )
  {
    Parameters.Version = *(_DWORD *)(a1 + 2344);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 2336);
    *(&Parameters.Version + 1) = 0;
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 2344) = 0;
    *(_QWORD *)(a1 + 2336) = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFFBFuLL);
  }
}
