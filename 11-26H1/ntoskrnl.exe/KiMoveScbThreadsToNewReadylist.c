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
        struct _LIST_ENTRY *a2,
        struct _KPRCB *a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  unsigned int ReadySummary; // edi
  bool v5; // r13
  char v6; // r14
  _LIST_ENTRY *v10; // r12
  char v11; // r15
  unsigned int v12; // eax
  __int64 v13; // r11
  _LIST_ENTRY *v14; // rax
  struct _LIST_ENTRY *Flink; // r10
  __int64 p_Blink; // r11
  bool v17; // zf
  _LIST_ENTRY *v18; // rcx
  __int64 v19; // r11
  _LIST_ENTRY **v20; // r8
  char *v21; // rdx
  char **v22; // r10
  int v23; // r9d
  __int64 v24; // r11
  __int64 v25; // rdx
  int v26; // r8d
  __int64 v27; // r10
  struct _LIST_ENTRY *v28; // [rsp+30h] [rbp-68h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  _LIST_ENTRY *v30; // [rsp+40h] [rbp-58h]
  struct _LIST_ENTRY *v31; // [rsp+48h] [rbp-50h]
  __int64 v32; // [rsp+50h] [rbp-48h]
  int v33; // [rsp+A0h] [rbp+8h] BYREF
  _LIST_ENTRY *v34; // [rsp+A8h] [rbp+10h]
  struct _SINGLE_LIST_ENTRY *v35; // [rsp+B8h] [rbp+20h]

  v35 = a4;
  ReadySummary = a1->ReadySummary;
  v5 = 0;
  v6 = 0;
  v33 = 0;
  if ( a2 )
  {
    LOWORD(a2[8].Blink) |= ReadySummary;
    v10 = a2 + 10;
    v11 = 1;
  }
  else
  {
    v10 = 0LL;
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
      v29 = v13 * 16;
      v34 = v14;
      v30 = v14;
      Flink = v14->Flink;
      do
      {
        v31 = Flink;
        p_Blink = (__int64)&Flink[-14].Blink;
        v32 = (__int64)&Flink[-14].Blink;
        if ( v11 )
        {
          Flink[45].Blink = a2;
        }
        else
        {
          HIDWORD(Flink[-7].Blink) &= ~0x2000u;
          v17 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
          Flink[45].Blink = 0LL;
          if ( !v17 )
          {
            _InterlockedAnd((volatile signed __int32 *)Flink[47].Flink, 0xFFFBFFFF);
            v14 = v34;
          }
        }
        Flink = Flink->Flink;
        v28 = Flink;
        if ( v5 )
        {
          KiInsertDeferredReadyList((__int64 *)a4, p_Blink);
LABEL_13:
          v14 = v34;
          continue;
        }
        if ( v6 )
        {
          if ( KiIsThreadConstrainedBySchedulingGroup(p_Blink) && !KiCheckForMaxOverQuotaScb((__int64)a1) )
          {
            do
            {
              v26 += *(_DWORD *)(v25 + 140);
              if ( v27 )
              {
                v23 += **(_DWORD **)(v25 + 144);
              }
              else if ( v26 )
              {
                break;
              }
              v25 = *(_QWORD *)(v25 + 440);
            }
            while ( v25 );
          }
          KiAddThreadToPrcbQueue((__int64)a3, v24, SBYTE3(v31[-2].Blink), 0, v23 != 0, &v33);
          if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
          {
            EtwTraceReadyQueueInsertion(v32, a3->Number, v33, 0LL);
          }
          Flink = v28;
          a4 = v35;
          goto LABEL_13;
        }
      }
      while ( Flink != v14 );
      if ( v11 )
      {
        v18 = v30->Flink;
        if ( v30->Flink->Blink != v14
          || (v19 = v29, v20 = *(_LIST_ENTRY ***)((char *)&a1->ReadyListHead[0].Blink + v29), *v20 != v14)
          || (*v20 = v18,
              v21 = (char *)v10 + v29,
              v18->Blink = (struct _LIST_ENTRY *)v20,
              (*(struct _LIST_ENTRY **)((char *)&v10->Flink + v29))->Blink != (_LIST_ENTRY *)((char *)v10 + v29))
          || (v22 = (char **)*((_QWORD *)v21 + 1), *v22 != v21)
          || v18->Flink->Blink != v18
          || *v20 != v18 )
        {
          __fastfail(3u);
        }
        *v22 = (char *)v18;
        *((_QWORD *)v21 + 1) = v18->Blink;
        v18->Blink->Flink = (struct _LIST_ENTRY *)v21;
        v14 = v34;
        v18->Blink = (struct _LIST_ENTRY *)v22;
      }
      else
      {
        v19 = v29;
      }
      *(struct _LIST_ENTRY **)((char *)&a1->ReadyListHead[0].Blink + v19) = v14;
      v30->Flink = v14;
    }
    while ( ReadySummary );
  }
  a1->ReadySummary = 0;
}
