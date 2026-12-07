/*
 * XREFs of VfFreeMemoryNotification
 * Callers:
 *     VfDriverUnloadImage
 *     VfPtFreePoolNotification
 * Callees:
 *     VfRemLockDeleteMemoryRange
 *     ViDeadlockCanProceed
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 */

__int64 __fastcall VfFreeMemoryNotification(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v5; // r15
  unsigned __int64 i; // rsi
  unsigned __int64 v7; // rbx

  if ( ViDeadlockCanProceed(0LL) )
  {
    v5 = a1;
    for ( i = (a2 + (a1 & 0xFFF) + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
    {
      v7 = v5 + 4096;
      if ( v5 + 4096 > a1 + a2 )
      {
        v7 = a1 + a2;
      }
      ViDeadlockRemoveMemoryRangeResources(v5, v7, a1, a1 + a2);
      ViDeadlockRemoveMemoryRangeThreads(v5, v7, a1, a1 + a2);
      v5 = v7;
    }
  }
  return VfRemLockDeleteMemoryRange(a1, a2);
}
