/*
 * XREFs of USBPORT_Xdpc_Disable @ 0x180029AB8
 * Callers:
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_Disable(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // al
  int v5; // r9d
  KIRQL v6; // si
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, a2);
  v5 = *(_DWORD *)(a2 + 316);
  v6 = v4;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( !v7 )
      goto LABEL_7;
    v8 = v7 - 1;
    if ( !v8 )
    {
      v11 = 6;
      goto LABEL_8;
    }
    v9 = v8 - 1;
    if ( !v9 || (v10 = v9 - 1) == 0 )
    {
      v11 = 5;
      goto LABEL_8;
    }
    if ( v10 == 3 )
    {
LABEL_7:
      v11 = 7;
LABEL_8:
      USBPORT_Xdpc_iSetState(a1, a2, 2, v11);
    }
  }
  USBPORT_TxReleaseLock(a1, a2, v6);
}
