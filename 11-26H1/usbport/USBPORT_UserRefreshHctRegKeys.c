/*
 * XREFs of USBPORT_UserRefreshHctRegKeys @ 0x180042074
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Check_DCA_Enabled @ 0x180040750 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x18004079C (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 */

char __fastcall USBPORT_UserRefreshHctRegKeys(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1734758912;
    *(_QWORD *)(v8 + v9 + 8) = 0LL;
    *(_QWORD *)(v8 + v9 + 16) = 0LL;
    *(_QWORD *)(v8 + v9 + 24) = a4;
  }
  *(_DWORD *)(a3 + 4) = 0;
  USBPORT_Check_ForcePortsHighSpeed_Enabled(a1);
  LOBYTE(v10) = USBPORT_Check_DCA_Enabled(a1);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v10 = *(_QWORD *)(v11 + 40);
    v12 *= 32LL;
    *(_DWORD *)(v12 + v10) = 1046963794;
    *(_QWORD *)(v12 + v10 + 8) = 0LL;
    *(_QWORD *)(v12 + v10 + 16) = 0LL;
    *(_QWORD *)(v12 + v10 + 24) = 0LL;
  }
  return v10;
}
