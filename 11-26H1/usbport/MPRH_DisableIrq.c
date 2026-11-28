/*
 * XREFs of MPRH_DisableIrq @ 0x180039B18
 * Callers:
 *     USBPORT_StopRootHubPdo @ 0x1800358C0 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180039870 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_RhIntrEp_Remove_TxqIrp @ 0x18003AE70 (USBPORT_RhIntrEp_Remove_TxqIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall MPRH_DisableIrq(ULONG_PTR a1, int a2)
{
  KIRQL v4; // r14
  KIRQL v5; // bl

  v4 = 0;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x4F444648u);
  if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !a2 )
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1056));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 432LL))(*(_QWORD *)(a1 + 1088));
    *(_DWORD *)(a1 + 1328) &= ~0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v5);
    if ( !a2 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1056), v4);
  }
}
