/*
 * XREFs of USBPORT_Xdpc_iSetState @ 0x180021590
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1800129F0 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180013000 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x180020E80 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x180021B20 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x180022030 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180022590 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x180029AB8 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x180029B64 (USBPORT_Xdpc_Enable.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 */

__int64 __fastcall USBPORT_Xdpc_iSetState(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // r10

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32))
       + *(_QWORD *)(v6 + 40);
    *(_DWORD *)v7 = 812929912;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = a3;
    *(_QWORD *)(v7 + 24) = a4;
  }
  v8 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v8;
  v9 = 2 * v8;
  *(_DWORD *)(a2 + 8 * v9 + 324) = a3;
  *(_DWORD *)(a2 + 8 * v9 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v9 + 332) = a4;
  *(_DWORD *)(a2 + 316) = a4;
  if ( a4 == 7 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v13 = *(_QWORD *)(v11 + 40);
      v12 *= 32LL;
      *(_DWORD *)(v12 + v13) = 846484344;
      *(_QWORD *)(v12 + v13 + 8) = a2;
      *(_QWORD *)(v12 + v13 + 16) = v5;
      *(_QWORD *)(v12 + v13 + 24) = a2 + 240;
    }
    if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
      USBPORT_Core_DecIoRequestCount(v15, v14, 1);
  }
  return *(unsigned int *)(a2 + 8 * v9 + 328);
}
