/*
 * XREFs of KeSetSchedulingGroupRankBias
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwTraceScbRankChange
 *     EtwTraceSchedulingGroup
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KeSetSchedulingGroupRankBias(__int64 a1, unsigned __int8 a2)
{
  struct _SINGLE_LIST_ENTRY *v2; // r11
  __int64 CurrentIrql; // r15
  unsigned int v5; // ebp
  unsigned __int8 v6; // r15
  char v7; // r8
  __int64 v8; // rdi
  struct _KPRCB *v9; // rsi
  unsigned int v10; // ecx
  int v11; // r13d
  __int64 v12; // rdx
  __int16 v13; // r12
  __int16 v14; // cx
  int v15; // ecx
  __int16 v16; // cx
  struct _SINGLE_LIST_ENTRY *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // r8d
  __int64 v21; // rax
  struct _KPRCB *CurrentPrcb; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 v24; // [rsp+88h] [rbp+10h]
  _QWORD *v25; // [rsp+90h] [rbp+18h] BYREF
  __int64 v26; // [rsp+98h] [rbp+20h]

  v24 = a2;
  v2 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v26 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = (unsigned int)v2;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( KeMaximumProcessors > (unsigned int)v2 )
  {
    v6 = v24;
    v7 = 1;
    while ( 1 )
    {
      v8 = 464LL * v5;
      v9 = (struct _KPRCB *)KiProcessorBlock[v5];
      if ( v9 )
      {
        KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)KiProcessorBlock[v5], 0, &v23);
        v2 = 0LL;
        v7 = 1;
      }
      v10 = *(unsigned __int16 *)(a1 + v8 + 256);
      v11 = *(_DWORD *)(a1 + v8 + 268);
      v12 = *(_QWORD *)(a1 + v8 + 272);
      v13 = *(_WORD *)(a1 + v8 + 256) & 2;
      if ( v6 )
      {
        *(_WORD *)(a1 + v8 + 256) = v10 | 8;
        *(_DWORD *)(a1 + v8 + 268) = v11 + 1;
        if ( v12 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v12);
        }
        v14 = *(_WORD *)(a1 + v8 + 256);
        *(_WORD *)(a1 + v8 + 256) = v14 | 4;
        if ( (v14 & 1) != 0 )
        {
          goto LABEL_29;
        }
      }
      else
      {
        v15 = (v10 >> 3) & 1;
        *(_DWORD *)(a1 + v8 + 268) = v11 - v15;
        if ( v12 )
        {
          _InterlockedAdd((volatile signed __int32 *)v12, -v15);
        }
        v16 = *(_WORD *)(a1 + v8 + 256);
        v12 = 65527LL;
        *(_WORD *)(a1 + v8 + 256) = v16 & 0xFFF7;
        if ( *(_DWORD *)(a1 + v8 + 268) <= (unsigned int)v2 )
        {
          if ( !v9 )
          {
            goto LABEL_17;
          }
          if ( (v16 & 1) == 0 )
          {
            goto LABEL_26;
          }
          v19 = v8 + a1 + 128;
          do
          {
            v21 = *(_QWORD *)(v19 + 440);
            if ( !v21 )
            {
              break;
            }
            v19 = *(_QWORD *)(v19 + 440);
          }
          while ( *(_DWORD *)(v21 + 140) == (_DWORD)v2 );
          v17 = (struct _SINGLE_LIST_ENTRY *)&v25;
          if ( *(_DWORD *)(v19 + 140) )
          {
            v17 = v2;
          }
          KiMoveScbThreadsToNewReadylist(
            (struct _KSCB *)(v8 + a1 + 128),
            (struct _LIST_ENTRY *)(v19 & -(__int64)(*(_DWORD *)(v19 + 140) != 0)),
            0LL,
            v17);
          v18 = *(_QWORD *)(a1 + v8 + 552);
          if ( (*(_BYTE *)(a1 + v8 + 560) & 1) != 0 )
          {
            if ( v18 )
            {
              v18 ^= v8 + a1 + 552;
              goto LABEL_35;
            }
LABEL_36:
            KiRemoveSchedulingGroupQueue(v9, (struct _KSCB *)(v8 + a1 + 128), 1);
          }
          else
          {
LABEL_35:
            if ( !v18 )
            {
              goto LABEL_36;
            }
          }
LABEL_26:
          *(_WORD *)(a1 + v8 + 256) &= ~4u;
LABEL_14:
          KiCheckForEffectivePriorityChange(
            v9,
            (union _KISOLATION_UNIT_LOCK_HANDLE *)v12,
            (struct _KSCB *)(v8 + a1 + 128));
          KiReleasePrcbLocksForIsolationUnit(&v23);
          if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
          {
            v20 = *(_DWORD *)(a1 + v8 + 268);
            if ( v11 != v20 || (v2 = 0LL, (v13 != 0) != ((*(_WORD *)(a1 + v8 + 256) >> 1) & 1)) )
            {
              EtwTraceScbRankChange(a1, v5, v20, (*(_BYTE *)(a1 + v8 + 256) & 2) != 0);
              goto LABEL_15;
            }
          }
          else
          {
LABEL_15:
            v2 = 0LL;
          }
          v7 = 1;
          goto LABEL_17;
        }
        if ( (v16 & 1) != 0 )
        {
          v7 = 0;
LABEL_29:
          KiResortScbQueue(v9, (struct _KSCB *)(v8 + a1 + 128), v7);
          v7 = 1;
          v2 = 0LL;
        }
      }
      if ( v9 )
      {
        goto LABEL_14;
      }
LABEL_17:
      if ( ++v5 >= KeMaximumProcessors )
      {
        LOBYTE(CurrentIrql) = v26;
        break;
      }
    }
  }
  *(_DWORD *)(a1 + 4) ^= ((4 * v24) ^ *(_DWORD *)(a1 + 4)) & 4;
  KiProcessDeferredReadyList(CurrentPrcb, &v25, CurrentIrql);
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    EtwTraceSchedulingGroup((struct _KSCHEDULING_GROUP *)a1, 1380);
  }
}
