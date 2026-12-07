/*
 * XREFs of KiSetDpcRequestFlag
 * Callers:
 *     KiCheckForTimerExpiration
 *     KiInsertQueueDpc
 *     KiRequestTimer2Expiration
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSetDpcRequestFlag(unsigned __int16 *a1, __int16 a2)
{
  unsigned int v4; // r8d
  unsigned __int16 v5; // cx
  unsigned __int64 v6; // rax
  unsigned int v7; // eax
  unsigned int i; // ecx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // tt

  v4 = 0;
  _m_prefetchw(a1);
  v5 = *a1;
  if ( v5 != _InterlockedCompareExchange16((volatile signed __int16 *)a1, a2 | v5, v5) )
  {
    while ( !v4 )
    {
      if ( (_DWORD)KeNumberProcessors_0 != 1 )
      {
        v4 = 64;
LABEL_5:
        v6 = __rdtsc();
        v7 = 10 * (v4 + ((v4 - 1) & (unsigned int)v6)) / SharedUserData.CyclesPerYield;
        if ( v7 )
        {
          for ( i = 0; i < v7; ++i )
          {
            _mm_pause();
          }
        }
      }
      _m_prefetchw(a1);
      v9 = *a1;
      v10 = *a1;
      if ( v10 == _InterlockedCompareExchange16((volatile signed __int16 *)a1, a2 | v9, v9) )
      {
        return v9;
      }
    }
    if ( v4 < 0x1FFF )
    {
      v4 *= 2;
    }
    goto LABEL_5;
  }
  return v5;
}
