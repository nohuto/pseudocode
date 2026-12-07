/*
 * XREFs of KiInsertPrcbWaitEntry
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     HvlNotifyLongSpinWait
 */

_QWORD *__fastcall KiInsertPrcbWaitEntry(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  __int64 i; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  _QWORD *result; // rax

  v4 = 0;
LABEL_2:
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 33872), 0LL) )
  {
    while ( 1 )
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_18:
          HvlNotifyLongSpinWait(v4);
          goto LABEL_5;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v7 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v7 + 35) & 1) != 0 )
          {
            v8 = *(_QWORD *)(v7 + 36728);
            if ( !v8 || !*(_BYTE *)(v8 + 65) || !*(_BYTE *)(v8 + 64) )
            {
              goto LABEL_18;
            }
          }
        }
      }
      _mm_pause();
LABEL_5:
      if ( !*(_QWORD *)(a2 + 33872) )
      {
        goto LABEL_2;
      }
    }
  }
  v5 = *(_QWORD **)(a2 + 33864);
  if ( *v5 != a2 + 33856 )
  {
    __fastfail(3u);
  }
  result = a1 + 27;
  a1[28] = v5;
  a1[27] = a2 + 33856;
  *v5 = a1 + 27;
  *(_QWORD *)(a2 + 33864) = a1 + 27;
  a1[89] = a2;
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 33872), 0LL);
  return result;
}
