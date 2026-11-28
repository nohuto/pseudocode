/*
 * XREFs of PciProcessEventInSettleTimerQueuedState @ 0x14001FF30
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1400153FC (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 */

void __fastcall PciProcessEventInSettleTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  bool v3; // zf
  int v6; // edx

  v3 = *(_DWORD *)(a2 + 16) == 12;
  *a3 = 0LL;
  if ( v3
    && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    PciAddCommandToAction(*a3, 11, 0LL);
    PciAddCommandToAction(*a3, v6 - 9, (unsigned int)(v6 - 9));
    *(_DWORD *)(a1 + 8) = 7;
  }
}
