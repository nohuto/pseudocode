/*
 * XREFs of USBPORT_StopRootHubPdo @ 0x1800358C0
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPf_ReleasePortControl @ 0x18002909C (MPf_ReleasePortControl.c)
 *     USBPORT_FlushRhCallbacks @ 0x180032144 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_DisableDeviceInterface @ 0x180033FE0 (USBPORT_DisableDeviceInterface.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     MPRH_DisableIrq @ 0x180039B18 (MPRH_DisableIrq.c)
 */

__int64 __fastcall USBPORT_StopRootHubPdo(_QWORD *Object, __int64 a2)
{
  int *v2; // rdi
  int *v5; // rbx
  __int64 v6; // rdx
  signed __int32 v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // r8

  v2 = (int *)Object[8];
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F445052u);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
    v8 = *(_DWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v6 + 40);
    v10 = 32LL * ((v7 - 1) & v8);
    *(_DWORD *)(v10 + v9) = 1346916947;
    *(_QWORD *)(v10 + v9 + 8) = v2[16];
    *(_QWORD *)(v10 + v9 + 16) = 0LL;
    *(_QWORD *)(v10 + v9 + 24) = 0LL;
  }
  MPRH_DisableIrq(v2, 0LL);
  if ( (v2[330] & 0x10) != 0 )
  {
    if ( (v2[332] & 0x8000) == 0 )
      MPf_ReleasePortControl((__int64)v2);
    v5[278] = 0;
    USBPORT_FlushRhCallbacks(Object);
  }
  USBPORT_DisableDeviceInterface((__int64)v5);
  return USBPORT_ResumeUsbController(Object);
}
