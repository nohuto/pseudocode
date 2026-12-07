/*
 * XREFs of ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpPostReleaseUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbpPostWaitUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExReleaseFastResource
 *     KeAbPreAcquire
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 * Callees:
 *     <none>
 */

void __fastcall AutoBoost::KiAbpAcquireEntryLockRaw(AutoBoost *this, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  signed __int8 v2; // al
  signed __int8 v3; // tt
  signed __int8 v4; // al
  signed __int8 v5; // tt

  _m_prefetchw((char *)this + 35);
  v2 = *((_BYTE *)this + 35);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 35, v2 | 1, v2);
  }
  while ( v3 != v2 );
  if ( (v2 & 1) != 0 )
  {
    do
    {
      while ( (*((_BYTE *)this + 35) & 1) != 0 )
      {
        _mm_pause();
      }
      _m_prefetchw((char *)this + 35);
      v4 = *((_BYTE *)this + 35);
      do
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 35, v4 | 1, v4);
      }
      while ( v5 != v4 );
    }
    while ( (v4 & 1) != 0 );
  }
}
