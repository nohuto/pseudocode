/*
 * XREFs of USBPORT_RootHub_RemoveDevice @ 0x18003B854
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1800209F0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_InternalCloseConfiguration @ 0x180026CE8 (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x18003A488 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_RemoveTTs @ 0x18003E7EC (USBPORT_RemoveTTs.c)
 */

void __fastcall USBPORT_RootHub_RemoveDevice(_QWORD *a1, __int64 a2)
{
  int *v4; // rbx
  __int64 v5; // rcx
  ULONG_PTR *v6; // rbx
  signed __int32 v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx

  USBPORT_AssertSig(a1[8], *(_DWORD *)a1[8], 0x4F444648u);
  v4 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F445052u);
  v5 = a1[8];
  v6 = (ULONG_PTR *)(v4 + 256);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF);
    v8 = *(_DWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v5 + 40);
    v10 = 32LL * ((v7 - 1) & v8);
    *(_DWORD *)(v10 + v9) = 1836214386;
    *(_QWORD *)(v10 + v9 + 8) = *v6;
    *(_QWORD *)(v10 + v9 + 16) = 0LL;
    *(_QWORD *)(v10 + v9 + 24) = 0LL;
  }
  if ( *v6 )
  {
    USBPORT_Ev_Rh_IntrEp_Close((__int64)a1);
    USBPORT_InternalCloseConfiguration(*v6, a1);
    USBPORT_ClosePipe(*v6, a1, *v6 + 80);
    USBPORT_RemoveTTs(a1, *v6);
    USBPORT_RemoveDeviceHandle(a1, (struct _KEVENT *)*v6, 11, 0, 1);
    USBPORT_DeleteDeviceHandle((__int64)a1, *v6, 11);
    *v6 = 0LL;
  }
}
