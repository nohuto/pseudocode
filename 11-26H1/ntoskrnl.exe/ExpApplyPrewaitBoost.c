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

void __fastcall ExpApplyPrewaitBoost(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 v2; // di
  int v3; // r9d
  __int64 v4; // r11
  int v5; // r10d
  int v6; // edx

  CurrentThread = KeGetCurrentThread();
  v2 = *(_BYTE *)(a1 + 26);
  if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) > 1 && (v2 & (unsigned __int8)(v3 + 4)) == 0 )
  {
    v3 += 4;
  }
  v5 = v3 | 2;
  if ( (v2 & 2) != 0 )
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
    ExpApplyPriorityBoost(v4, v6, (__int64)CurrentThread);
  }
}
