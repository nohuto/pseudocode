/*
 * XREFs of USBPORTBUSIF_SetDevH_IdleReadyState @ 0x180026440
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1800264A4 (USBPORT_SetDevH_IdleReadyState.c)
 */

__int64 __fastcall USBPORTBUSIF_SetDevH_IdleReadyState(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v6; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  return USBPORT_SetDevH_IdleReadyState(*(_QWORD *)(v6 + 16), a2, a3);
}
