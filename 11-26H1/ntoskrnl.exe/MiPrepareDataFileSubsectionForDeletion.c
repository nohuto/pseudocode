/*
 * XREFs of MiPrepareDataFileSubsectionForDeletion
 * Callers:
 *     MiDeleteExtendSubsections
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     MiIncrementSubsectionViewCount
 */

void __fastcall MiPrepareDataFileSubsectionForDeletion(__int64 *BugCheckParameter2, int a2)
{
  __int64 v2; // rdi
  KIRQL v4; // bl

  v2 = *BugCheckParameter2;
  v4 = 17;
  if ( !a2 )
  {
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 72));
  }
  MiIncrementSubsectionViewCount(BugCheckParameter2, 512LL);
  if ( v4 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 72), v4);
  }
}
