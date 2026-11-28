/*
 * XREFs of USBPORT_GetRootHubPdoExt @ 0x180014F18
 * Callers:
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x18000801C (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1800146A0 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180039440 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x18003A488 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x18003A570 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_RootHub_PortRequest @ 0x18003B3A4 (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003B650 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_RootHub_StandardCommand @ 0x18003B948 (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

ULONG_PTR __fastcall USBPORT_GetRootHubPdoExt(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v2; // rdi
  KIRQL v3; // bp
  __int64 v4; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
  v4 = *(_QWORD *)(v1 + 1040);
  if ( v4 )
  {
    v2 = *(_QWORD *)(v4 + 64);
    USBPORT_AssertSig(v2);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v3);
  return v2;
}
