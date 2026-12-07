/*
 * XREFs of KiSelectCandidateProcessor
 * Callers:
 *     KiChooseTargetProcessor
 *     KiDeferredReadySingleThread
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 */

__int64 __fastcall KiSelectCandidateProcessor(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int64 *a5)
{
  __int64 v5; // rax
  __int64 v6; // r13
  _WORD *v7; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbx
  _DWORD *v12; // r12
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rax
  __int64 v16; // r8
  char v17; // cl
  unsigned __int64 v18; // rax
  int v19; // edx
  int v20; // edx
  unsigned __int64 *v21; // r8
  unsigned int v22; // ebx
  unsigned __int8 *v23; // rax
  unsigned int v24; // r14d
  __int64 *v25; // r15
  __int64 v26; // rsi
  __int64 v27; // rdi
  unsigned int v28; // ebp
  __int64 i; // rcx
  __int64 v31; // rdx
  __int64 v32; // r9
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v34; // [rsp+60h] [rbp+8h] BYREF
  int v35; // [rsp+78h] [rbp+20h]

  v35 = a4;
  v5 = *(unsigned __int8 *)(a1 + 208);
  v6 = a1;
  v7 = *(_WORD **)(a2 + 576);
  v9 = *(_QWORD *)(a1 + 192);
  if ( (unsigned __int16)v5 >= *v7 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)&v7[4 * v5 + 4];
  }
  v11 = *(_QWORD *)(v9 + 128) & v10;
  v12 = (_DWORD *)(v9 + 120);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v12);
    v13 = *v12 & 0x7FFFFFFF;
    while ( 1 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange(v12, v13 + 1, v13);
      if ( v14 == v13 )
      {
        break;
      }
      if ( v13 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v9 + 120), 0xFFu);
        goto LABEL_47;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(v9 + 120), 0xFFu);
LABEL_47:
    a4 = v35;
  }
  if ( KiForceParkingConfiguration )
  {
    v11 &= ~*(_QWORD *)(v9 + 104);
  }
  v15 = *(_QWORD *)(v9 + 80) & v11;
  if ( !v15 )
  {
    v15 = v11;
  }
  v16 = a3 & v15;
  if ( (a3 & v15) != 0 )
  {
    goto LABEL_11;
  }
  if ( v15 )
  {
    v16 = v15;
LABEL_11:
    v17 = *(_BYTE *)(v6 + 209);
    _BitScanForward64(&v18, __ROR8__(v16, v17));
    v19 = *(unsigned __int8 *)(v6 + 208) << 6;
    LODWORD(v34) = 0;
    v6 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v18 + v17) & 0x3Fu) + v19)];
  }
  v20 = a4;
  v21 = a5;
  v22 = **(unsigned __int8 **)(v6 + 56);
  v34 = v6;
  if ( a4 < (int)(v22 >> 7) )
  {
    v20 = v22 >> 7;
  }
  *a5 = v20 ^ (v6 ^ v20) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !v20 )
  {
    v25 = &v34;
    v24 = 1;
    goto LABEL_18;
  }
  if ( v20 == 1 )
  {
    v23 = *(unsigned __int8 **)(v6 + 36632);
    v24 = *v23;
    v25 = (__int64 *)(v23 + 8);
  }
  else
  {
    v25 = 0LL;
    v24 = 0;
  }
  if ( v24 )
  {
LABEL_18:
    v26 = 0LL;
    while ( 1 )
    {
      v27 = v25[v26];
      v28 = 0;
LABEL_20:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 48), 0LL) )
      {
        break;
      }
      v26 = (unsigned int)(v26 + 1);
      if ( (unsigned int)v26 >= v24 )
      {
        v21 = a5;
        a4 = v35;
        goto LABEL_23;
      }
    }
    while ( 1 )
    {
      if ( (++v28 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_40:
          HvlNotifyLongSpinWait(v28);
          goto LABEL_29;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v31 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v31 + 35) & 1) != 0 )
          {
            v32 = *(_QWORD *)(v31 + 36728);
            if ( !v32 || !*(_BYTE *)(v32 + 65) || !*(_BYTE *)(v32 + 64) )
            {
              goto LABEL_40;
            }
          }
        }
      }
      _mm_pause();
LABEL_29:
      if ( !*(_QWORD *)(v27 + 48) )
      {
        goto LABEL_20;
      }
    }
  }
LABEL_23:
  if ( (unsigned __int8)v22 >> 7 != **(_BYTE **)(v6 + 56) >> 7 )
  {
    KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v6, a4, v21);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(v12, 0xBFFFFFFF);
    _InterlockedDecrement(v12);
    return v6;
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v12, retaddr);
    return v6;
  }
}
