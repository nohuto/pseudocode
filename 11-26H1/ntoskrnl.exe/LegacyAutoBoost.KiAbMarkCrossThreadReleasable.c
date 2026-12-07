/*
 * XREFs of ?KiAbMarkCrossThreadReleasable@LegacyAutoBoost@@YAXPEAX0@Z
 * Callers:
 *     ExpAcquireFastResourceSharedSlow
 *     KeAbMarkCrossThreadReleasable
 * Callees:
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 */

void __fastcall LegacyAutoBoost::KiAbMarkCrossThreadReleasable(
        LegacyAutoBoost *this,
        struct _KLOCK_ENTRY *a2,
        struct _KTHREAD *CurrentThread,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  struct _KLOCK_ENTRY *v4; // rbx

  v4 = a2;
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = (struct _KLOCK_ENTRY *)((char *)CurrentThread->AutoBoostThreadState
                               + 88 * (unsigned __int8)((unsigned __int64)a2 >> 1)
                               + 16);
  }
  if ( (__int64)v4->LockState.LockState >= 0 )
  {
    LegacyAutoBoost::KiAbForceProcessLockEntry(v4, a2, (__int64)CurrentThread, a4);
  }
  v4->CrossThreadReleasableAndBusyByte |= 1u;
}
