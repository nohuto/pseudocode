/*
 * XREFs of TpReleaseCleanupGroupMembers
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppRaiseInvalidParameter
 */

void TpReleaseCleanupGroupMembers(
        PTP_CLEANUP_GROUP CleanupGroup,
        LOGICAL CancelPendingCallbacks,
        PVOID CleanupParameter)
{
  _LIST_ENTRY *Flink; // r9
  signed __int32 *v6; // rdx
  signed __int32 *v7; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // rcx
  signed __int32 **v11; // rax
  _LIST_ENTRY *v12; // rcx
  __int64 v13; // rax
  signed __int32 **v14; // rcx
  signed __int32 v15; // eax
  signed __int32 v16; // r8d
  _LIST_ENTRY *v17; // rax
  _LIST_ENTRY *p_CleanupList; // r14
  _LIST_ENTRY *v19; // rdi
  _LIST_ENTRY *v20; // rsi
  _LIST_ENTRY *v21; // r15
  _LIST_ENTRY **v22; // rdi
  _LIST_ENTRY *v23; // rax
  _LIST_ENTRY **v24; // rdx
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *v26; // r15
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY *v28; // rax
  _LIST_ENTRY *Blink; // rax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( CleanupGroup && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    RtlAcquireSRWLockExclusive(&CleanupGroup->CleanupLock);
    RtlAcquireSRWLockExclusive(&CleanupGroup->MemberLock);
    Flink = CleanupGroup->MemberList.Flink;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( Flink == &CleanupGroup->MemberList )
        {
          RtlReleaseSRWLockExclusive(&CleanupGroup->MemberLock);
          p_CleanupList = &CleanupGroup->CleanupList;
          v19 = CleanupGroup->CleanupList.Flink;
          while ( v19 != p_CleanupList )
          {
            v26 = v19;
            p_Blink = &v19[-3].Blink;
            v19 = v19->Flink;
            v28 = v26[-2].Flink[1].Flink;
            if ( v28 )
            {
              ((void (__fastcall *)(_LIST_ENTRY **, _QWORD))v28)(p_Blink, CancelPendingCallbacks);
            }
            if ( CancelPendingCallbacks )
            {
              Blink = v26[-2].Flink[1].Blink;
              if ( Blink )
              {
                ((void (__fastcall *)(_LIST_ENTRY **))Blink)(p_Blink);
              }
            }
          }
          v20 = p_CleanupList->Flink;
          while ( v20 != p_CleanupList )
          {
            v21 = v20;
            v22 = &v20[-3].Blink;
            v23 = v20->Flink;
            if ( v20->Flink->Blink != v20 || (v24 = &v20->Blink, v25 = v20->Blink, v25->Flink != v20) )
            {
              __fastfail(3u);
            }
            v20 = v20->Flink;
            v25->Flink = v23;
            v23->Blink = v25;
            *v24 = v21;
            v21->Flink = v21;
            TppBarrierAdjust((volatile signed __int64 *)&v21[1], 0, 1);
            if ( v22[3] && ((_DWORD)v22[21] & 0x10000) == 0 )
            {
              ((void (__fastcall *)(_LIST_ENTRY *, PVOID))v22[3])(v22[11], CleanupParameter);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22, 0xFFFFFFFF) == 1 )
            {
              ((void (__fastcall *)(_LIST_ENTRY **))v21[-2].Flink->Flink)(v22);
            }
          }
          RtlReleaseSRWLockExclusive(&CleanupGroup->CleanupLock);
          TppBarrierAdjust((volatile signed __int64 *)&CleanupGroup->Barrier, 0, 1);
          return;
        }
        v6 = (signed __int32 *)&Flink[-3].Blink;
        Flink = Flink->Flink;
        v7 = v6 + 10;
        _m_prefetchw(v6 + 42);
        v8 = v6[42];
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange(v6 + 42, v8 | 0x20000, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 0x30000) != 0 )
        {
          break;
        }
        *((_QWORD *)v6 + 23) = retaddr;
        v10 = *(_QWORD *)v7;
        if ( *(signed __int32 **)(*(_QWORD *)v7 + 8LL) != v7 )
        {
          goto LABEL_11;
        }
        v11 = (signed __int32 **)*((_QWORD *)v6 + 6);
        if ( *v11 != v7 )
        {
          goto LABEL_11;
        }
        *v11 = (signed __int32 *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        v12 = CleanupGroup->CleanupList.Blink;
        if ( v12->Flink != &CleanupGroup->CleanupList )
        {
          goto LABEL_11;
        }
        v17 = (_LIST_ENTRY *)(v6 + 10);
        *((_QWORD *)v6 + 5) = &CleanupGroup->CleanupList;
        *((_QWORD *)v6 + 6) = v12;
LABEL_24:
        v12->Flink = v17;
        CleanupGroup->CleanupList.Blink = v17;
      }
      v13 = *(_QWORD *)v7;
      if ( *(signed __int32 **)(*(_QWORD *)v7 + 8LL) != v7 || (v14 = (signed __int32 **)*((_QWORD *)v6 + 6), *v14 != v7) )
      {
LABEL_11:
        __fastfail(3u);
      }
      *v14 = (signed __int32 *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      _m_prefetchw(v6);
      v15 = *v6;
      while ( v15 )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(v6, v15 + 1, v15);
        if ( v15 == v16 )
        {
          goto LABEL_17;
        }
      }
      v16 = 0;
LABEL_17:
      v17 = (_LIST_ENTRY *)(v6 + 10);
      if ( v16 )
      {
        v12 = CleanupGroup->CleanupList.Blink;
        if ( v12->Flink != &CleanupGroup->CleanupList )
        {
          goto LABEL_11;
        }
        v17->Flink = &CleanupGroup->CleanupList;
        *((_QWORD *)v6 + 6) = v12;
        goto LABEL_24;
      }
      *((_QWORD *)v6 + 6) = v17;
      v17->Flink = v17;
    }
  }
  if ( !CleanupGroup )
  {
    TppRaiseInvalidParameter();
  }
}
