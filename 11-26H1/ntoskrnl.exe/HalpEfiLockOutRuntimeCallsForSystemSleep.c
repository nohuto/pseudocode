/*
 * XREFs of HalpEfiLockOutRuntimeCallsForSystemSleep
 * Callers:
 *     HalpDispatchSystemStateTransition
 * Callees:
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpEfiLockOutRuntimeCallsForSystemSleep(char a1)
{
  __int64 result; // rax
  __int64 v3; // r10
  unsigned int i; // r11d
  __int64 v5; // r9

  result = HalQueryMaximumProcessorCount();
  v3 = 0LL;
  for ( i = result; (unsigned int)v3 < i; v3 = (unsigned int)(v3 + 1) )
  {
    v5 = *(_QWORD *)(HalpInterruptProcessorPcr + 8 * v3);
    if ( v5 )
    {
      if ( a1 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v5 + 224), 0x7FFFFFFFu);
      }
      else
      {
        _m_prefetchw((const void *)(v5 + 224));
        for ( result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(v5 + 224), 0x80000000);
              (result & 0x1FF) != 0;
              result = *(unsigned int *)(v5 + 224) )
        {
          _mm_pause();
        }
      }
    }
  }
  return result;
}
