/*
 * XREFs of KiAcquirePrcbLocksForPreemptionAttempt
 * Callers:
 *     KiEnterLongDpcProcessing
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 */

void __fastcall KiAcquirePrcbLocksForPreemptionAttempt(__int64 a1, int a2, unsigned __int64 *a3)
{
  unsigned __int8 *v4; // rbx
  int v5; // r9d
  unsigned int v7; // ebx
  unsigned __int8 *v8; // rax
  unsigned int v9; // r14d
  __int64 *v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned int v13; // ebp
  __int64 i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 *v18; // [rsp+70h] [rbp+18h]

  v18 = a3;
  v4 = *(unsigned __int8 **)(a1 + 56);
  v5 = a2;
  v17 = a1;
  v7 = *v4;
  if ( a2 < (int)(v7 >> 7) )
  {
    v5 = v7 >> 7;
  }
  *a3 = v5 ^ (a1 ^ v5) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !v5 )
  {
    v10 = &v17;
    v9 = 1;
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
    v8 = *(unsigned __int8 **)(a1 + 36632);
    v9 = *v8;
    v10 = (__int64 *)(v8 + 8);
  }
  else
  {
    v10 = 0LL;
    v9 = 0;
  }
  if ( v9 )
  {
LABEL_7:
    v11 = 0LL;
    while ( 1 )
    {
      v12 = v10[v11];
      v13 = 0;
LABEL_9:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 48), 0LL) )
      {
        break;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= v9 )
      {
        a3 = v18;
        goto LABEL_12;
      }
    }
    while ( 1 )
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_27:
          HvlNotifyLongSpinWait(v13);
          goto LABEL_16;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v15 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v15 + 35) & 1) != 0 )
          {
            v16 = *(_QWORD *)(v15 + 36728);
            if ( !v16 || !*(_BYTE *)(v16 + 65) || !*(_BYTE *)(v16 + 64) )
            {
              goto LABEL_27;
            }
          }
        }
      }
      _mm_pause();
LABEL_16:
      if ( !*(_QWORD *)(v12 + 48) )
      {
        goto LABEL_9;
      }
    }
  }
LABEL_12:
  if ( (unsigned __int8)v7 >> 7 != **(_BYTE **)(a1 + 56) >> 7 )
  {
    KiAcquirePrcbLocksForPreemptionAttemptSlowPath(a1, a2, a3);
  }
}
