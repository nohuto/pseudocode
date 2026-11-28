/*
 * XREFs of USBPORTSVC_Rh_Complete @ 0x180039DD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x18001F17C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

void __fastcall USBPORTSVC_Rh_Complete(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  ULONG_PTR v9; // rdi
  __int64 v10; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  _IRP *v16; // rdx
  KIRQL v17; // r8

  v4 = a1 - 7168;
  v5 = a3;
  v7 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(_QWORD **)(v4 + 16);
  v9 = a2 - 352;
  USBPORT_AssertSig(v9, *(_DWORD *)(v9 + 48), 0x43787254u);
  v10 = v8[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v10 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 1752331363;
    *(_QWORD *)(v14 + v13 + 8) = v9;
    *(_QWORD *)(v14 + v13 + 16) = v5;
    *(_QWORD *)(v14 + v13 + 24) = v7;
  }
  USBPORT_TxAcquireLock((__int64)v8, 0LL);
  v15 = USBPORT_MiniportStatus_TO_USBDStatus(v5);
  v16 = *(_IRP **)(v9 + 208);
  *(_DWORD *)(v9 + 200) = v15;
  *(_DWORD *)(v9 + 196) = v7;
  USBPORT_Core_iCompleteDoneTransfer(v8, v16, v9, 0LL, v17);
}
