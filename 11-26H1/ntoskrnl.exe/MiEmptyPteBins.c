/*
 * XREFs of MiEmptyPteBins
 * Callers:
 *     MiAdjustPteBins
 *     MiCheckProcessorPteCache
 *     MiInsertCachedPte
 *     MiMakeSystemPtesAppear
 *     MiReservePtes
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     MiReleasePteMappings
 */

unsigned __int64 __fastcall MiEmptyPteBins(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rbx
  __int16 v5; // r11
  __int64 CurrentIrql; // r10
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v8; // r15
  unsigned int v9; // edx
  int v10; // r12d
  unsigned int v11; // ebx
  unsigned int v12; // edi
  __int64 v13; // r14
  __int64 i; // rsi
  signed __int64 v15; // rcx
  unsigned __int64 v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rax
  signed __int32 v20[8]; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v21; // [rsp+20h] [rbp-68h]
  signed __int64 v22; // [rsp+28h] [rbp-60h] BYREF
  __int64 v23; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+90h] [rbp+8h]
  int v26; // [rsp+A0h] [rbp+18h]
  __int16 v27; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  v21 = 0LL;
  _InterlockedOr(v20, 0);
  v5 = KiTbFlushTimeStamp;
  v27 = KiTbFlushTimeStamp;
  CurrentIrql = KeGetCurrentIrql();
  v23 = CurrentIrql;
  if ( (_BYTE)CurrentIrql )
  {
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
  }
  v8 = (a3 & 4) != 0;
  if ( (__int64 *)a1 == &qword_140E369E8 || (_UNKNOWN *)a1 == &unk_140E34E00 )
  {
    v9 = 3;
LABEL_5:
    v26 = v9;
    goto LABEL_6;
  }
  v9 = 1;
  v26 = 1;
  if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    v9 = 2;
    goto LABEL_5;
  }
LABEL_6:
  if ( (unsigned int)v8 < v9 )
  {
    v24 = a3 & 1;
    v10 = a3 & 2;
    do
    {
      if ( v10 )
      {
        v11 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
        v12 = v11 + 1;
      }
      else
      {
        v12 = (unsigned __int16)KeNumberNodes;
        v11 = 0;
      }
      v13 = *(_QWORD *)(a1 + 80) + 72 * (v11 + (__int64)(int)(v8 * (unsigned __int16)KeNumberNodes));
      while ( v11 < v12 )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
        {
          v15 = *(_QWORD *)(v13 + 8 * i);
          v22 = v15;
          if ( (_WORD)v15
            && ((unsigned __int16)(v5 - v15) > 2u || (v15 & 1) == 0 && ((v5 - (_WORD)v15) & 0xFFFE) != 0 || v24) )
          {
            if ( (_BYTE)CurrentIrql == 2
              && ((__int64 *)a1 == &qword_140E369E8 && (_DWORD)v8 || (_UNKNOWN *)a1 == &unk_140E34E00 && (_DWORD)v8) )
            {
              goto LABEL_17;
            }
            if ( v15 == _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8 * i), 0LL, v15) )
            {
              _InterlockedOr(v20, 0);
              v18 = (unsigned __int16)(KiTbFlushTimeStamp - v15) <= 2u
                 && ((v15 & 1) != 0 || (((_WORD)KiTbFlushTimeStamp - (_WORD)v15) & 0xFFFE) == 0);
              v19 = MiReleasePteMappings(a1, (unsigned __int64 *)&v22, v18, v8);
              _InterlockedAdd64((volatile signed __int64 *)(v13 + 64), -v19);
              LOBYTE(CurrentIrql) = v23;
              v17 = v19 + v21;
              v5 = v27;
              v21 += v19;
            }
            else
            {
              v17 = v21;
              LODWORD(i) = i - 1;
            }
            if ( v17 && !a2 || v17 >= a2 )
            {
              goto LABEL_17;
            }
          }
        }
        v13 += 72LL;
        ++v11;
      }
      LODWORD(v8) = v8 + 1;
    }
    while ( (int)v8 < v26 );
LABEL_17:
    v3 = v21;
  }
  if ( CurrentThread )
  {
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return v3;
}
