/*
 * XREFs of KeAbMarkCrossThreadReleasable
 * Callers:
 *     ?KeAbCrossThreadDeleteDpcRoutine@LegacyAutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquireResourceSharedLite
 *     ExDisownFastResource
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 * Callees:
 *     ?KiAbMarkCrossThreadReleasable@LegacyAutoBoost@@YAXPEAX0@Z
 *     ?KiAbpMarkCrossThreadReleasable@AutoBoost@@YAXPEAX0@Z
 */

void __fastcall KeAbMarkCrossThreadReleasable(
        AutoBoost *a1,
        struct _KTHREAD *a2,
        struct _KTHREAD *a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpMarkCrossThreadReleasable(a1, a2, a3, a4);
  }
  else
  {
    LegacyAutoBoost::KiAbMarkCrossThreadReleasable(a1, (struct _KLOCK_ENTRY *)a2, a3, (struct _KLOCK_QUEUE_HANDLE *)a4);
  }
}
