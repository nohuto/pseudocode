/*
 * XREFs of PnpIsSafeToExamineUserModeTeb
 * Callers:
 *     IopInitActivityIdIrp
 *     PnpInsertEventInQueue
 *     PnpRequestDeviceAction
 * Callees:
 *     KeGetEffectiveIrql
 */

char PnpIsSafeToExamineUserModeTeb()
{
  char v0; // bl
  struct _KTHREAD *CurrentThread; // rdi

  v0 = 1;
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->PreviousMode != 1
    || KeGetCurrentThread()->SpecialApcDisable
    || KeGetEffectiveIrql()
    || BYTE6(CurrentThread[1].Queue) > 1u )
  {
    return 0;
  }
  return v0;
}
