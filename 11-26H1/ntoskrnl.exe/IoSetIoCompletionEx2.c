/*
 * XREFs of IoSetIoCompletionEx2
 * Callers:
 *     IopXxxControlFile
 *     IoSetIoCompletion
 *     NtLockFile
 *     NtSetIoCompletion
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

__int64 __fastcall IoSetIoCompletionEx2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        int a8)
{
  _BYTE *MiniCompletionPacket; // rsi
  __int64 v11; // rbp
  __int64 *v13; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r13
  _KTHREAD *CurrentThread; // rbx
  char v17; // r8
  signed __int8 v18; // cf
  __int64 v19; // rbx
  __int64 *v20; // rbp
  __int64 **v21; // rax
  char v22; // r13
  unsigned int v23; // r12d
  __int64 v24; // rdi
  int v26; // ecx
  _QWORD *v27; // rax
  __int64 v28; // rdi
  char v29; // al
  __int64 *v30; // rbp
  __int64 v31; // rax
  unsigned int v32; // esi
  __int64 v33; // r12
  __int64 v34; // rbx
  __int64 v35; // rax
  char v36; // [rsp+30h] [rbp-58h]
  __int64 v37; // [rsp+C0h] [rbp+38h]

  MiniCompletionPacket = a7;
  v11 = a2;
  if ( !a7 )
  {
    MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, a6);
    if ( !MiniCompletionPacket )
    {
      return 3221225626LL;
    }
  }
  v13 = (__int64 *)(a1 + 8);
  *((_QWORD *)MiniCompletionPacket + 6) = a5;
  *((_QWORD *)MiniCompletionPacket + 3) = v11;
  *((_QWORD *)MiniCompletionPacket + 4) = a3;
  *((_DWORD *)MiniCompletionPacket + 10) = a4;
  CurrentIrql = KeGetCurrentIrql();
  v36 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v37 = (__int64)CurrentPrcb;
  CurrentThread = CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
  {
    v17 = CurrentThread->WaitBlockFill6[68] == 2 && CurrentThread->NextProcessor == KeGetPcr()->Prcb.Number;
    EtwTraceEnqueueWork((__int64)CurrentPrcb->CurrentThread, (__int64)MiniCompletionPacket, v17);
  }
  v18 = _interlockedbittestandset((volatile signed __int32 *)a1, 7u);
  a8 = 0;
  if ( v18 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&a8);
      }
      while ( (*(_DWORD *)a1 & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
  }
  if ( (__int64 *)*v13 == v13
    || *(_DWORD *)(a1 + 40) >= *(_DWORD *)(a1 + 44)
    || CurrentThread->Queue == (_DISPATCHER_HEADER *volatile)a1 && CurrentThread->WaitReason == 15 )
  {
LABEL_31:
    v26 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v26 + 1;
    v27 = *(_QWORD **)(a1 + 32);
    if ( *v27 != a1 + 24 )
    {
LABEL_32:
      __fastfail(3u);
    }
    *(_QWORD *)MiniCompletionPacket = a1 + 24;
    *((_QWORD *)MiniCompletionPacket + 1) = v27;
    *v27 = MiniCompletionPacket;
    *(_QWORD *)(a1 + 32) = MiniCompletionPacket;
    if ( !v26 && (__int64 *)*v13 != v13 )
    {
      v28 = *(_QWORD *)(a1 + 16);
      do
      {
        v29 = *(_BYTE *)(v28 + 16);
        v30 = *(__int64 **)(v28 + 8);
        if ( v29 == 2 )
        {
          v35 = *(_QWORD *)v28;
          if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 || *v30 != v28 )
          {
            goto LABEL_32;
          }
          *v30 = v35;
          *(_QWORD *)(v35 + 8) = v30;
          *(_BYTE *)(v28 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v28 + 24), (_QWORD *)v28);
        }
        else
        {
          if ( v29 != 1 )
          {
            break;
          }
          v31 = *(_QWORD *)v28;
          if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 || *v30 != v28 )
          {
            goto LABEL_32;
          }
          *v30 = v31;
          v32 = 0;
          *(_QWORD *)(v31 + 8) = v30;
          v33 = *(unsigned __int16 *)(v28 + 18);
          v34 = *(_QWORD *)(v28 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 64), 0LL) )
          {
            do
            {
              if ( (++v32 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v32);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v34 + 64) );
          }
          if ( *(_BYTE *)(v34 + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, v34, v33, v28);
          }
          *(_QWORD *)(v34 + 64) = 0LL;
          ++*(_BYTE *)(v28 + 17);
        }
        v28 = (__int64)v30;
      }
      while ( v30 != v13 );
    }
  }
  else
  {
    v19 = *v13;
    while ( 1 )
    {
      if ( *(_BYTE *)(v19 + 16) != 3 )
      {
LABEL_30:
        CurrentPrcb = (struct _KPRCB *)v37;
        goto LABEL_31;
      }
      v20 = *(__int64 **)v19;
      if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
      {
        goto LABEL_32;
      }
      v21 = *(__int64 ***)(v19 + 8);
      if ( *v21 != (__int64 *)v19 )
      {
        goto LABEL_32;
      }
      *v21 = v20;
      v22 = 0;
      v20[1] = (__int64)v21;
      v23 = 0;
      v24 = *(_QWORD *)(v19 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 64), 0LL) )
      {
        do
        {
          if ( (++v23 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v23);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v24 + 64) );
      }
      if ( *(_BYTE *)(v24 + 388) == 5 )
      {
        v22 = KiSignalThread(v37, v24, (__int64)MiniCompletionPacket, v19);
      }
      *(_QWORD *)(v24 + 64) = 0LL;
      ++*(_BYTE *)(v19 + 17);
      if ( v22 )
      {
        break;
      }
      v19 = (__int64)v20;
      if ( v20 == v13 )
      {
        goto LABEL_30;
      }
    }
    LODWORD(CurrentPrcb) = v37;
    *(_QWORD *)MiniCompletionPacket = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, v36);
  return 0LL;
}
