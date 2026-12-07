/*
 * XREFs of ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     ?KiResetScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@@Z
 *     KeSetSchedulingGroupRankBias
 * Callees:
 *     EtwTraceReadyQueueInsertion
 *     KiAddThreadToPrcbQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiInsertDeferredReadyList
 *     KiIsThreadConstrainedBySchedulingGroup
 */

void __fastcall KiMoveScbThreadsToNewReadylist(
        struct _KSCB *a1,
        struct _KSCB *a2,
        struct _KPRCB *a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned int ReadySummary; // edi
  bool v5; // r13
  char v6; // r14
  struct _KPRCB *v7; // rbp
  struct _KSCB *v8; // rsi
  _LIST_ENTRY *ReadyListHead; // r12
  char v11; // r15
  unsigned int v12; // eax
  __int64 v13; // r11
  _LIST_ENTRY *v14; // rax
  struct _LIST_ENTRY *Flink; // r10
  __int64 p_Blink; // r11
  bool v17; // zf
  unsigned __int64 *v18; // rcx
  __int64 v19; // r11
  struct _KSCB **MinQuotaCycleTarget; // r10
  int v21; // r9d
  __int64 v22; // r11
  __int64 v23; // rdx
  int v24; // r8d
  __int64 v25; // r10
  struct _LIST_ENTRY *v26; // [rsp+30h] [rbp-68h]
  __int64 v27; // [rsp+38h] [rbp-60h]
  unsigned __int64 **v28; // [rsp+40h] [rbp-58h]
  struct _LIST_ENTRY *v29; // [rsp+48h] [rbp-50h]
  __int64 v30; // [rsp+50h] [rbp-48h]
  int v31; // [rsp+A0h] [rbp+8h] BYREF
  _LIST_ENTRY *v32; // [rsp+A8h] [rbp+10h]
  struct _SINGLE_LIST_ENTRY *v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  ReadySummary = a1->ReadySummary;
  v5 = 0;
  v6 = 0;
  v31 = 0;
  v7 = a3;
  v8 = a2;
  if ( a2 )
  {
    a2->ReadySummary |= ReadySummary;
    ReadyListHead = a2->ReadyListHead;
    v11 = 1;
  }
  else
  {
    ReadyListHead = 0LL;
    v11 = 0;
    if ( a3 )
    {
      v6 = 1;
    }
    else
    {
      v5 = a4 != 0LL;
    }
  }
  if ( (_WORD)ReadySummary )
  {
    do
    {
      _BitScanReverse(&v12, ReadySummary);
      ReadySummary ^= 1 << v12;
      v13 = v12;
      v14 = &a1->ReadyListHead[v13];
      v27 = v13 * 16;
      v32 = v14;
      v28 = (unsigned __int64 **)v14;
      Flink = v14->Flink;
      do
      {
        v29 = Flink;
        p_Blink = (__int64)&Flink[-14].Blink;
        v30 = (__int64)&Flink[-14].Blink;
        if ( v11 )
        {
          Flink[45].Blink = (struct _LIST_ENTRY *)v8;
        }
        else
        {
          HIDWORD(Flink[-7].Blink) &= ~0x2000u;
          v17 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
          Flink[45].Blink = 0LL;
          if ( !v17 )
          {
            _InterlockedAnd((volatile signed __int32 *)Flink[47].Flink, 0xFFFBFFFF);
            v14 = v32;
          }
        }
        Flink = Flink->Flink;
        v26 = Flink;
        if ( v5 )
        {
          KiInsertDeferredReadyList((__int64 *)a4, p_Blink);
LABEL_13:
          v14 = v32;
          continue;
        }
        if ( v6 )
        {
          if ( KiIsThreadConstrainedBySchedulingGroup(p_Blink, a2, a3, 0LL)
            && !KiCheckForMaxOverQuotaScb((__int64)a1, a1, 0LL) )
          {
            do
            {
              v24 += *(_DWORD *)(v23 + 140);
              if ( v25 )
              {
                v21 += **(_DWORD **)(v23 + 144);
              }
              else if ( v24 )
              {
                break;
              }
              v23 = *(_QWORD *)(v23 + 440);
            }
            while ( v23 );
          }
          KiAddThreadToPrcbQueue((__int64)v7, v22, SBYTE3(v29[-2].Blink), 0, v21 != 0, &v31);
          if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
          {
            EtwTraceReadyQueueInsertion(v30, v7->Number, v31, 0LL);
          }
          Flink = v26;
          a4 = v33;
          goto LABEL_13;
        }
      }
      while ( Flink != v14 );
      if ( v11 )
      {
        v18 = *v28;
        if ( (_LIST_ENTRY *)(*v28)[1] != v14
          || (v19 = v27,
              a3 = *(struct _KPRCB **)((char *)&a1->ReadyListHead[0].Blink + v27),
              *(_LIST_ENTRY **)&a3->MxCsr != v14)
          || (*(_QWORD *)&a3->MxCsr = v18,
              a2 = (struct _KSCB *)((char *)ReadyListHead + v27),
              v18[1] = (unsigned __int64)a3,
              (*(struct _LIST_ENTRY **)((char *)&ReadyListHead->Flink + v27))->Blink != (_LIST_ENTRY *)((char *)ReadyListHead + v27))
          || (MinQuotaCycleTarget = (struct _KSCB **)a2->MinQuotaCycleTarget, *MinQuotaCycleTarget != a2)
          || *(unsigned __int64 **)(*v18 + 8) != v18
          || *(unsigned __int64 **)&a3->MxCsr != v18 )
        {
          __fastfail(3u);
        }
        *MinQuotaCycleTarget = (struct _KSCB *)v18;
        a2->MinQuotaCycleTarget = v18[1];
        *(_QWORD *)v18[1] = a2;
        v14 = v32;
        v18[1] = (unsigned __int64)MinQuotaCycleTarget;
      }
      else
      {
        v19 = v27;
      }
      *(struct _LIST_ENTRY **)((char *)&a1->ReadyListHead[0].Blink + v19) = v14;
      *v28 = (unsigned __int64 *)v14;
    }
    while ( ReadySummary );
  }
  a1->ReadySummary = 0;
}
