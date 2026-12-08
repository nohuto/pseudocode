/*
 * XREFs of AlpcpQueueIoCompletion
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

__int64 __fastcall AlpcpQueueIoCompletion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _KSCHEDULING_GROUP_POLICY a5,
        BOOL a6)
{
  unsigned int v6; // r12d
  _BYTE *MiniCompletionPacket; // rsi
  __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 *v12; // r13
  unsigned __int8 CurrentIrql; // al
  __int64 CurrentThread; // rbx
  char v15; // r8
  __int64 v16; // rax
  bool v17; // di
  signed __int8 v18; // cf
  __int64 v19; // rbx
  __int64 *v20; // r15
  __int64 **v21; // rax
  __int64 v22; // rdi
  unsigned int v23; // ebx
  char Value; // dl
  int v25; // ecx
  _QWORD *v26; // rax
  __int64 v27; // rdi
  unsigned int v28; // ecx
  char v30; // al
  __int64 *v31; // r15
  __int64 v32; // rax
  unsigned int v33; // esi
  __int64 v34; // r12
  __int64 v35; // rbx
  __int64 v36; // rax
  unsigned __int8 v37; // [rsp+30h] [rbp-38h]
  struct _KPRCB *CurrentPrcb; // [rsp+88h] [rbp+20h]

  v6 = 0;
  MiniCompletionPacket = a4;
  v9 = LOBYTE(a5.Value) != 0;
  v10 = a2;
  if ( a6 )
  {
    LODWORD(v9) = (LOBYTE(a5.Value) != 0) + 4;
  }
  if ( a4 || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, 0)) != 0LL )
  {
    *((_QWORD *)MiniCompletionPacket + 3) = v10;
    v12 = (__int64 *)(a1 + 8);
    *((_QWORD *)MiniCompletionPacket + 4) = a3;
    *((_DWORD *)MiniCompletionPacket + 10) = 0;
    *((_QWORD *)MiniCompletionPacket + 6) = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    v37 = CurrentIrql;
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
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
    {
      v15 = *(_BYTE *)(CurrentThread + 388) == 2 && *(_DWORD *)(CurrentThread + 536) == KeGetPcr()->Prcb.Number;
      EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, v15);
    }
    a6 = (*(_BYTE *)(a1 + 1) & 2) == 0;
    v16 = *(_QWORD *)(CurrentThread + 1616);
    if ( !v16 )
    {
      v16 = CurrentThread;
    }
    v17 = (_DWORD)v9 && (*(_DWORD *)(*(_QWORD *)(v16 + 544) + 136LL) & 0x2000) != 0;
    v18 = _interlockedbittestandset((volatile signed __int32 *)a1, 7u);
    a5.Value = 0;
    if ( v18 )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&a5);
        }
        while ( (*(_DWORD *)a1 & 0x80u) != 0 );
      }
      while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
    }
    if ( (__int64 *)*v12 != v12
      && (*(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44) || v17)
      && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
    {
      v19 = *v12;
      while ( *(_BYTE *)(v19 + 16) == 3 )
      {
        v20 = *(__int64 **)v19;
        if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
        {
          goto LABEL_38;
        }
        v21 = *(__int64 ***)(v19 + 8);
        if ( *v21 != (__int64 *)v19 )
        {
          goto LABEL_38;
        }
        *v21 = v20;
        v20[1] = (__int64)v21;
        v22 = *(_QWORD *)(v19 + 24);
        LOBYTE(a5.Value) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 64), 0LL) )
        {
          do
          {
            if ( (++v6 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v6);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v22 + 64) );
        }
        if ( *(_BYTE *)(v22 + 388) == 5 )
        {
          Value = KiSignalThread((__int64)CurrentPrcb, v22, (__int64)MiniCompletionPacket, v19);
        }
        else
        {
          Value = a5.Value;
        }
        v6 = 0;
        *(_QWORD *)(v22 + 64) = 0LL;
        ++*(_BYTE *)(v19 + 17);
        if ( Value )
        {
          *(_QWORD *)MiniCompletionPacket = 0LL;
          goto LABEL_45;
        }
        v19 = (__int64)v20;
        if ( v20 == v12 )
        {
          break;
        }
      }
    }
    v25 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v25 + 1;
    v26 = *(_QWORD **)(a1 + 32);
    if ( *v26 != a1 + 24 )
    {
LABEL_38:
      __fastfail(3u);
    }
    *(_QWORD *)MiniCompletionPacket = a1 + 24;
    *((_QWORD *)MiniCompletionPacket + 1) = v26;
    *v26 = MiniCompletionPacket;
    *(_QWORD *)(a1 + 32) = MiniCompletionPacket;
    if ( !v25 && (__int64 *)*v12 != v12 )
    {
      v27 = *(_QWORD *)(a1 + 16);
      do
      {
        v30 = *(_BYTE *)(v27 + 16);
        v31 = *(__int64 **)(v27 + 8);
        if ( v30 == 2 )
        {
          v36 = *(_QWORD *)v27;
          if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v31 != v27 )
          {
            goto LABEL_38;
          }
          *v31 = v36;
          *(_QWORD *)(v36 + 8) = v31;
          *(_BYTE *)(v27 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v27 + 24), (LIST_ENTRY *)v27);
        }
        else
        {
          if ( v30 != 1 )
          {
            break;
          }
          v32 = *(_QWORD *)v27;
          if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v31 != v27 )
          {
            goto LABEL_38;
          }
          *v31 = v32;
          v33 = 0;
          *(_QWORD *)(v32 + 8) = v31;
          v34 = *(unsigned __int16 *)(v27 + 18);
          v35 = *(_QWORD *)(v27 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 64), 0LL) )
          {
            do
            {
              if ( (++v33 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v33);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v35 + 64) );
          }
          if ( *(_BYTE *)(v35 + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, v35, v34, v27);
          }
          *(_QWORD *)(v35 + 64) = 0LL;
          ++*(_BYTE *)(v27 + 17);
        }
        v27 = (__int64)v31;
      }
      while ( v31 != v12 );
    }
LABEL_45:
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    if ( (v9 & 1) != 0 )
    {
      v28 = 3;
    }
    else
    {
      v28 = 0;
      if ( (v9 & 4) != 0 )
      {
        KiCompleteDirectSwitchThread(CurrentPrcb, CurrentPrcb->CurrentThread);
        v28 = 6;
      }
    }
    v23 = 1;
    KiExitDispatcher(CurrentPrcb, (struct _KTHREAD *)v28, 1, a6, v37);
  }
  else
  {
    return 0;
  }
  return v23;
}
