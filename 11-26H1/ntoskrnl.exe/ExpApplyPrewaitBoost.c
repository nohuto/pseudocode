/*
 * XREFs of ExpApplyPrewaitBoost
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpApplyPriorityBoost
 *     PsGetIoPriorityThread
 */

void __fastcall ExpApplyPrewaitBoost(PERESOURCE a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  UCHAR ReservedLowFlags; // di
  int v3; // r9d
  __int64 v4; // r11
  int v5; // r10d
  int v6; // edx

  CurrentThread = KeGetCurrentThread();
  ReservedLowFlags = a1->ReservedLowFlags;
  if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) > 1 && (ReservedLowFlags & (unsigned __int8)(v3 + 4)) == 0 )
  {
    v3 += 4;
  }
  v5 = v3 | 2;
  if ( (ReservedLowFlags & 2) != 0 )
  {
    v5 = v3;
  }
  v6 = v5 | 0xFF00;
  if ( CurrentThread->Priority <= (int)*(unsigned __int8 *)(v4 + 27) )
  {
    v6 = v5;
  }
  if ( v6 )
  {
    ExpApplyPriorityBoost(v4, v6, CurrentThread);
  }
}
