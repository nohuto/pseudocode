/*
 * XREFs of PciRcecDisconnectInterrupts @ 0x140039C7C
 * Callers:
 *     PciRcec_Remove @ 0x140039FE0 (PciRcec_Remove.c)
 *     PciRcec_Stop @ 0x14003A2A0 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x14003A2F0 (PciRcec_SurpriseRemoval.c)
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
