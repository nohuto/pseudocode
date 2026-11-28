/*
 * XREFs of USBPORT_UserPowerInformation @ 0x180041B64
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_MapPowerStateInformation @ 0x180041000 (USBPORT_MapPowerStateInformation.c)
 */

void __fastcall USBPORT_UserPowerInformation(__int64 a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // rax
  _QWORD *v8; // rsi
  _DWORD *v9; // rdi
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = USBPORT_RefRootHubPdo(a1, 4u);
  v8 = (_QWORD *)v7;
  if ( v7 )
  {
    v9 = *(_DWORD **)(v7 + 64);
    USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F445052u);
    v10 = a1;
    if ( v9[16] == 1 )
    {
      USBPORT_MapPowerStateInformation(a1, a3, (unsigned int *)(v3 + 444), v9 + 111);
      v10 = a1;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 9;
    }
    *(_DWORD *)(a2 + 12) = 50;
    USBPORT_DerefRootHubPdo(v10, v8, 4);
  }
  else
  {
    *(_DWORD *)(a2 + 12) = 50;
    *(_DWORD *)(a2 + 4) = 9;
  }
}
