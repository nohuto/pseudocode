/*
 * XREFs of MiInsertCachedPte
 * Callers:
 *     MiReleasePtes
 *     MiUnmapContiguousMemory
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     MiEmptyPteBins
 *     MiIssueFlushTbEntire
 *     MiMakeLinkedListPte
 *     MiReleasePteMappings
 */

__int64 __fastcall MiInsertCachedPte(__int64 a1, unsigned __int64 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r10
  signed __int64 v4; // rbp
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v9; // r11
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rcx
  unsigned __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // rdx
  volatile signed __int64 *v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // r13
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r10
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  volatile signed __int32 *MmInternal; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // r11
  struct _KTHREAD *CurrentThread; // r10
  __int64 v35; // rax
  signed __int32 v36[8]; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+20h] [rbp-78h]
  struct _KTHREAD *v38; // [rsp+28h] [rbp-70h]
  volatile signed __int64 *v39; // [rsp+30h] [rbp-68h]
  __int64 v40; // [rsp+38h] [rbp-60h]
  __int64 v41; // [rsp+40h] [rbp-58h]
  unsigned __int64 v42; // [rsp+48h] [rbp-50h] BYREF
  __int64 v43; // [rsp+50h] [rbp-48h]
  unsigned int v45; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v46; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  LOWORD(v4) = 0;
  v5 = a3;
  v6 = 512LL;
  v39 = 0LL;
  v46 = v3;
  v7 = a3 >= 0x200;
  v9 = a1;
  v10 = (__int64)((_QWORD)a2 << 25) >> 16;
  if ( v10 >= 0xFFFFF68000000000uLL && v10 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    LODWORD(v7) = 2;
    v3 = (((v3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v46 = v3;
    if ( a3 > (4096 - ((unsigned __int16)a2 & 0xFFFu)) >> 3 )
    {
      return 0LL;
    }
  }
  if ( a2 == (unsigned __int64 *)v3 )
  {
    return 0LL;
  }
  if ( a3 == 1 )
  {
    v11 = 4LL;
  }
  else
  {
    v28 = (unsigned __int64)a3 << 32;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & v28) != 0 )
      {
        v28 |= 0x10uLL;
      }
      else
      {
        v28 |= qword_140E2DB00;
      }
    }
    if ( (_DWORD)v7 == 2 )
    {
      v28 = v28 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
    }
    a2[1] = v28;
    v11 = 0LL;
  }
  v41 = v11;
  SchedulerSubNode = KeGetCurrentPrcb()->SchedulerSubNode;
  v40 = v11;
  v13 = *(_QWORD *)(v9 + 80)
      + 72
      * ((unsigned int)v7 * (unsigned __int16)KeNumberNodes + (unsigned __int64)SchedulerSubNode->Affinity.Reserved[0]);
  v37 = v13;
  _InterlockedOr(v36, 0);
  v14 = (unsigned __int16)KiTbFlushTimeStamp;
  v45 = (unsigned __int16)KiTbFlushTimeStamp;
  if ( !(_WORD)KiTbFlushTimeStamp )
  {
    do
    {
      MiIssueFlushTbEntire(0, 1);
      _InterlockedOr(v36, 0);
      v45 = (unsigned __int16)KiTbFlushTimeStamp;
    }
    while ( !(_WORD)KiTbFlushTimeStamp );
    LOWORD(v4) = (_WORD)v39;
    v13 = v37;
    v14 = (unsigned __int16)KiTbFlushTimeStamp;
    v3 = v46;
    v9 = a1;
  }
  if ( (_DWORD)v7 != 2 )
  {
    goto LABEL_7;
  }
  v30 = *(_QWORD *)(v13 + 64);
  v31 = v5 + v30;
  if ( v30 <= 0 )
  {
    v31 = v5;
  }
  if ( v31 >= 0x80 )
  {
    MiEmptyPteBins(v9, 0LL, 5);
    if ( (_DWORD)v5 != 1 )
    {
      if ( qword_140E2DB00 )
      {
        v29 = 528LL;
        if ( (qword_140E2DB00 & 0x200) == 0 )
        {
          v29 = qword_140E2DB00 | 0x200;
        }
        v6 = v29;
      }
      a2[1] = v6;
    }
    return 0LL;
  }
  if ( v31 >= 0x40 )
  {
    MiEmptyPteBins(v9, 0LL, 4);
    v13 = v37;
    v14 = v45;
    v3 = v46;
    v9 = a1;
  }
LABEL_7:
  v15 = v14;
  v43 = v14;
  v16 = (volatile signed __int64 *)(v13 + 8LL * (v14 & 7));
  v17 = (unsigned __int64)v14 << 24;
  v39 = v16;
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & v17) != 0 )
    {
      v17 |= 0x10uLL;
    }
    else
    {
      v17 |= qword_140E2DB00;
    }
  }
  v18 = *a2;
  if ( (_DWORD)v7 == 2 )
  {
    v17 = v17 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
  }
  v19 = (__int64)((__int64)a2 - v3) >> 3 << 16;
  *a2 = v17 & 0xFFFFFFFFFFFFFFFBuLL | v11;
LABEL_13:
  v20 = *v16;
  while ( 1 )
  {
    while ( 1 )
    {
      v21 = v20;
      v42 = v20;
      if ( (unsigned __int16)v20 == v15 || v20 < 0x10000 )
      {
        break;
      }
      if ( !(_WORD)v20 )
      {
        goto LABEL_13;
      }
      _InterlockedOr(v36, 0);
      if ( (unsigned __int16)(KiTbFlushTimeStamp - v20) <= 2u
        && ((v20 & 1) != 0 || (((_WORD)KiTbFlushTimeStamp - (_WORD)v20) & 0xFFFE) == 0) )
      {
        v32 = v41 | MiMakeLinkedListPte(0LL) & 0xFFFFFFFFFFFFFFFBuLL;
        if ( (v18 & 0x3E0) == 0x200 )
        {
          v32 = v32 & 0xFFFFFFFFFFFFFC1FuLL | 0x200;
        }
        *a2 = v32;
        v46 = (unsigned __int16)v4 | (unsigned __int64)((__int64)((__int64)a2 - v46) >> 3 << 16);
        MiReleasePteMappings(v33, &v46, 0, v7);
        return 1LL;
      }
      if ( KeGetCurrentIrql() )
      {
        CurrentThread = 0LL;
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
      }
      v38 = CurrentThread;
      v20 = _InterlockedCompareExchange64(v16, 0LL, v20);
      if ( v20 == v21 )
      {
        v35 = MiReleasePteMappings(v9, &v42, 0, v7);
        _InterlockedAdd64((volatile signed __int64 *)(v37 + 64), -v35);
        v14 = v45;
        v20 = 0LL;
        v9 = a1;
        v16 = v39;
        CurrentThread = v38;
      }
      v15 = v14;
      if ( CurrentThread )
      {
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        v14 = v45;
        v15 = v43;
        v9 = a1;
        v16 = v39;
      }
    }
    v22 = v20;
    v23 = ((v20 >> 16) & 0x7FFFFFFFFFLL) << 24;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & v23) != 0 )
      {
        v23 |= 0x10uLL;
      }
      else
      {
        v23 |= qword_140E2DB00;
      }
    }
    v24 = v23 & 0xFFFFFFFFFFFFFFFBuLL | v40;
    v25 = v23 & 0xFFFFFFFFFFFFFE1BuLL | v40 & 0xFFFFFFFFFFFFFE1FuLL | 0x200;
    if ( (v18 & 0x3E0) == 0x200 )
    {
      v24 = v25;
    }
    v4 = v19 | v14;
    *a2 = v24;
    v20 = _InterlockedCompareExchange64(v16, v4, v20);
    if ( v20 == v22 )
    {
      break;
    }
    v15 = v14;
  }
  _InterlockedAdd64((volatile signed __int64 *)(v37 + 64), v5);
  MmInternal = (volatile signed __int32 *)KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    if ( !(unsigned __int8)_InterlockedIncrement(MmInternal + 84) )
    {
      MiEmptyPteBins(v9, 0LL, 2);
    }
  }
  return 1LL;
}
