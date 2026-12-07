/*
 * XREFs of KiAcquireMultiplePrcbLocks
 * Callers:
 *     KiExecuteAllDpcs
 *     KiExitDispatcher
 *     KiRemoveBoostThread
 * Callees:
 *     HvlNotifyLongSpinWait
 */

__int64 __fastcall KiAcquireMultiplePrcbLocks(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // esi
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9

  if ( a2 )
  {
    v4 = 0LL;
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 8 * v4);
      v6 = 0;
LABEL_4:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 48), 0LL) )
      {
        break;
      }
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= a2 )
      {
        return result;
      }
    }
    while ( 1 )
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_20:
          HvlNotifyLongSpinWait(v6);
          goto LABEL_9;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v9 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v9 + 35) & 1) != 0 )
          {
            v10 = *(_QWORD *)(v9 + 36728);
            if ( !v10 || !*(_BYTE *)(v10 + 65) || !*(_BYTE *)(v10 + 64) )
            {
              goto LABEL_20;
            }
          }
        }
      }
      _mm_pause();
LABEL_9:
      result = *(_QWORD *)(v5 + 48);
      if ( !result )
      {
        goto LABEL_4;
      }
    }
  }
  return result;
}
