/*
 * XREFs of CmpPerformSiloKeyLockTrackerEnabledCheck
 * Callers:
 *     CmLockKeyForWrite
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpPerformSiloKeyLockTrackerEnabledCheck(struct _KTHREAD *a1)
{
  int Flink; // eax

  Flink = (int)a1->Header.WaitListHead.Flink;
  if ( (Flink & 2) != 0 )
  {
    return 3221225865LL;
  }
  else
  {
    return (Flink & 1) == 0 ? 0xC00000BB : 0;
  }
}
