/*
 * XREFs of IoSetIoCompletionEx
 * Callers:
 *     NtSetIoCompletionEx
 *     PspNotificationPacketCallback
 *     PspSendReliableJobNotification
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

NTSTATUS IoSetIoCompletionEx(
        PVOID IoCompletion,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation,
        BOOLEAN Quota,
        PIO_MINI_COMPLETION_PACKET_USER MiniPacket)
{
  _QWORD *p_Flink; // rsi
  PVOID v10; // rbp
  __int64 *v12; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r13
  _KTHREAD *CurrentThread; // rbx
  char v16; // r8
  signed __int8 v17; // cf
  __int64 v18; // rbx
  __int64 *v19; // rbp
  __int64 **v20; // rax
  char v21; // r13
  unsigned int v22; // r12d
  __int64 v23; // rdi
  int v25; // ecx
  PVOID *v26; // rax
  __int64 v27; // rdi
  char v28; // al
  __int64 *v29; // rbp
  __int64 v30; // rax
  unsigned int v31; // esi
  __int64 v32; // r12
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // [rsp+30h] [rbp-58h]
  unsigned __int8 v36; // [rsp+38h] [rbp-50h]

  p_Flink = &MiniPacket->ListEntry.Flink;
  v10 = KeyContext;
  if ( !MiniPacket )
  {
    p_Flink = IopAllocateMiniCompletionPacket(1, Quota);
    if ( !p_Flink )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v12 = (__int64 *)((char *)IoCompletion + 8);
  p_Flink[6] = IoStatusInformation;
  p_Flink[3] = v10;
  p_Flink[4] = ApcContext;
  *((_DWORD *)p_Flink + 10) = IoStatus;
  CurrentIrql = KeGetCurrentIrql();
  v36 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(KeyContext) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)KeyContext);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v35 = (__int64)CurrentPrcb;
  CurrentThread = CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v16 = CurrentThread->WaitBlockFill6[68] == 2 && CurrentThread->NextProcessor == KeGetPcr()->Prcb.Number;
    EtwTraceEnqueueWork((__int64)CurrentPrcb->CurrentThread, (__int64)p_Flink, v16);
  }
  v17 = _interlockedbittestandset((volatile signed __int32 *)IoCompletion, 7u);
  LODWORD(MiniPacket) = 0;
  if ( v17 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&MiniPacket);
      }
      while ( (*(_DWORD *)IoCompletion & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset((volatile signed __int32 *)IoCompletion, 7u) );
  }
  if ( (__int64 *)*v12 == v12
    || *((_DWORD *)IoCompletion + 10) >= *((_DWORD *)IoCompletion + 11)
    || CurrentThread->Queue == IoCompletion && CurrentThread->WaitReason == 15 )
  {
LABEL_31:
    v25 = *((_DWORD *)IoCompletion + 1);
    *((_DWORD *)IoCompletion + 1) = v25 + 1;
    v26 = (PVOID *)*((_QWORD *)IoCompletion + 4);
    if ( *v26 != (char *)IoCompletion + 24 )
    {
LABEL_32:
      __fastfail(3u);
    }
    *p_Flink = (char *)IoCompletion + 24;
    p_Flink[1] = v26;
    *v26 = p_Flink;
    *((_QWORD *)IoCompletion + 4) = p_Flink;
    if ( !v25 && (__int64 *)*v12 != v12 )
    {
      v27 = *((_QWORD *)IoCompletion + 2);
      do
      {
        v28 = *(_BYTE *)(v27 + 16);
        v29 = *(__int64 **)(v27 + 8);
        if ( v28 == 2 )
        {
          v34 = *(_QWORD *)v27;
          if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v29 != v27 )
          {
            goto LABEL_32;
          }
          *v29 = v34;
          *(_QWORD *)(v34 + 8) = v29;
          *(_BYTE *)(v27 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v27 + 24), (LIST_ENTRY *)v27);
        }
        else
        {
          if ( v28 != 1 )
          {
            break;
          }
          v30 = *(_QWORD *)v27;
          if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v29 != v27 )
          {
            goto LABEL_32;
          }
          *v29 = v30;
          v31 = 0;
          *(_QWORD *)(v30 + 8) = v29;
          v32 = *(unsigned __int16 *)(v27 + 18);
          v33 = *(_QWORD *)(v27 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 64), 0LL) )
          {
            do
            {
              if ( (++v31 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v31);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v33 + 64) );
          }
          if ( *(_BYTE *)(v33 + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, v33, v32, v27);
          }
          *(_QWORD *)(v33 + 64) = 0LL;
          ++*(_BYTE *)(v27 + 17);
        }
        v27 = (__int64)v29;
      }
      while ( v29 != v12 );
    }
  }
  else
  {
    v18 = *v12;
    while ( 1 )
    {
      if ( *(_BYTE *)(v18 + 16) != 3 )
      {
LABEL_30:
        CurrentPrcb = (struct _KPRCB *)v35;
        goto LABEL_31;
      }
      v19 = *(__int64 **)v18;
      if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 )
      {
        goto LABEL_32;
      }
      v20 = *(__int64 ***)(v18 + 8);
      if ( *v20 != (__int64 *)v18 )
      {
        goto LABEL_32;
      }
      *v20 = v19;
      v21 = 0;
      v19[1] = (__int64)v20;
      v22 = 0;
      v23 = *(_QWORD *)(v18 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 64), 0LL) )
      {
        do
        {
          if ( (++v22 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v22);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v23 + 64) );
      }
      if ( *(_BYTE *)(v23 + 388) == 5 )
      {
        v21 = KiSignalThread(v35, v23, (__int64)p_Flink, v18);
      }
      *(_QWORD *)(v23 + 64) = 0LL;
      ++*(_BYTE *)(v18 + 17);
      if ( v21 )
      {
        break;
      }
      v18 = (__int64)v19;
      if ( v19 == v12 )
      {
        goto LABEL_30;
      }
    }
    CurrentPrcb = (struct _KPRCB *)v35;
    *p_Flink = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)IoCompletion, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, v36);
  return 0;
}
