/*
 * XREFs of ?KeAbCrossThreadDeleteDpcRoutine@LegacyAutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     KeAbMarkCrossThreadReleasable
 *     KeSetEvent
 */

void __fastcall LegacyAutoBoost::KeAbCrossThreadDeleteDpcRoutine(
        LegacyAutoBoost *this,
        _KEVENT *a2,
        struct _KTHREAD *a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  if ( KeGetCurrentThread() == (struct _KTHREAD *)a2[1].Header.WaitListHead.Blink )
  {
    KeAbMarkCrossThreadReleasable(this, (struct _KTHREAD *)a2[1].Header.WaitListHead.Flink, a3, a4);
  }
  else
  {
    LOBYTE(a2[1].Header.WaitListHead.Flink->Flink) |= 1u;
  }
  KeSetEvent(a2, 0, 0);
}
