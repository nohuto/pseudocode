/*
 * XREFs of USBPORT_Core_IncIoRequestCount @ 0x180022470
 * Callers:
 *     USBPORT_Xdpc_Enable @ 0x180029B64 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_StartDM_Timer @ 0x180032618 (USBPORT_StartDM_Timer.c)
 *     USBPORT_InitStateVars @ 0x180034C20 (USBPORT_InitStateVars.c)
 *     USBPORT_ArmHcForWake @ 0x180035C00 (USBPORT_ArmHcForWake.c)
 *     USBPORT_QueuePowerWorker @ 0x1800384D4 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039F64 (USBPORT_CreateRootHubPdo.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x18003F0C0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_IncIoRequestCount(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // rsi
  KIRQL v10; // al
  KIRQL v11; // r12
  _QWORD *v12; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 512));
  *(_DWORD *)(a2 + 24) = 1380927861;
  *(_QWORD *)(a2 + 16) = a1;
  v11 = v10;
  if ( a2 == v5 + 552 )
  {
    *(_WORD *)(a2 + 48) = 256;
    ++*(_DWORD *)(v5 + 544);
  }
  else
  {
    *(_BYTE *)(a2 + 48) = a5;
    *(_DWORD *)(a2 + 28) = a4;
    *(_QWORD *)(a2 + 32) = a3;
    *(_QWORD *)(a2 + 40) = a3;
    *(_BYTE *)(a2 + 49) = 0;
    v12 = *(_QWORD **)(v5 + 536);
    if ( *v12 != v5 + 528 )
      __fastfail(3u);
    *(_QWORD *)a2 = v5 + 528;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v5 + 536) = a2;
  }
  ++*(_DWORD *)(v5 + 520);
  if ( a4 == 1836348225 && (*(_DWORD *)(v5 + 524))++ == -1 )
    KeResetEvent((PRKEVENT)(v5 + 776));
  KeReadStateEvent((PRKEVENT)(v5 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 512), v11);
  return *(unsigned int *)(v5 + 520);
}
