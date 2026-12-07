/*
 * XREFs of ExpComputeCyclesPerYield
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 ExpComputeCyclesPerYield()
{
  bool v0; // r8
  int v1; // ecx
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  unsigned __int64 v8; // rbx
  __int64 result; // rax

  v0 = KeDisableInterrupts();
  v1 = 256;
  v2 = __rdtsc();
  do
  {
    _mm_pause();
    --v1;
  }
  while ( v1 );
  v3 = __rdtsc();
  if ( v0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v6 = *SchedulerAssist;
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(SchedulerAssist, v6 & 0xFFDFFFFF, v6);
      }
      while ( v7 != v6 );
      if ( (v6 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  v8 = v3 - v2;
  result = 0xFFFFLL;
  if ( v8 >> 8 <= 0xFFFF )
  {
    result = v8 >> 8;
    if ( v8 < 0x100 )
    {
      return 1LL;
    }
  }
  return result;
}
