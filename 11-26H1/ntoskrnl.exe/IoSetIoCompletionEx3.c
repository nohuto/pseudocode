/*
 * XREFs of IoSetIoCompletionEx3
 * Callers:
 *     ExpShutdownWorkerFactory
 *     ExpWorkerFactoryCompletionPacketRoutine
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

__int64 __fastcall IoSetIoCompletionEx3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        char a8,
        char a9)
{
  _BYTE *MiniCompletionPacket; // rsi
  __int64 v12; // rbp
  __int64 *v14; // r13
  unsigned int v15; // edi
  unsigned int v16; // ebp
  unsigned __int8 CurrentIrql; // al
  __int64 CurrentThread; // rbx
  char v19; // r8
  unsigned int v20; // r15d
  __int64 v21; // rax
  bool v22; // di
  bool v23; // cf
  __int64 v24; // rbx
  __int64 *v25; // rbp
  __int64 **v26; // rax
  unsigned int v27; // r12d
  __int64 v28; // rdi
  char v29; // dl
  int v30; // ecx
  _QWORD *v31; // rax
  __int64 v32; // rdi
  char v34; // al
  __int64 *v35; // rbp
  __int64 v36; // rax
  unsigned int v37; // esi
  __int64 v38; // r12
  __int64 v39; // rbx
  __int64 v40; // rax
  unsigned int v41; // [rsp+30h] [rbp-68h]
  struct _KPRCB *CurrentPrcb; // [rsp+38h] [rbp-60h]
  unsigned __int8 v43; // [rsp+40h] [rbp-58h]

  MiniCompletionPacket = a7;
  v12 = a2;
  if ( a7 || (MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, a6)) != 0LL )
  {
    v14 = (__int64 *)(a1 + 8);
    *((_QWORD *)MiniCompletionPacket + 4) = a3;
    v15 = a9;
    *((_QWORD *)MiniCompletionPacket + 3) = v12;
    v16 = v15;
    v41 = v15;
    *((_DWORD *)MiniCompletionPacket + 10) = a4;
    *((_QWORD *)MiniCompletionPacket + 6) = a5;
    CurrentIrql = KeGetCurrentIrql();
    v43 = CurrentIrql;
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
      v19 = *(_BYTE *)(CurrentThread + 388) == 2 && *(_DWORD *)(CurrentThread + 536) == KeGetPcr()->Prcb.Number;
      EtwTraceEnqueueWork(CurrentThread, (__int64)MiniCompletionPacket, v19);
    }
    if ( (_BYTE)v15 )
    {
      v20 = 0;
      if ( (*(_BYTE *)(a1 + 1) & 2) != 0 )
      {
        v16 = 0;
      }
      v41 = v16;
    }
    else
    {
      v20 = 0;
    }
    v21 = *(_QWORD *)(CurrentThread + 1616);
    if ( !v21 )
    {
      v21 = CurrentThread;
    }
    v22 = a8 && (*(_DWORD *)(*(_QWORD *)(v21 + 544) + 136LL) & 0x2000) != 0;
    v23 = _interlockedbittestandset((volatile signed __int32 *)a1, 7u);
    LODWORD(a7) = 0;
    if ( v23 )
    {
      do
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a7);
        }
        while ( (*(_DWORD *)a1 & 0x80u) != 0 );
      }
      while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
    }
    if ( (__int64 *)*v14 != v14
      && (*(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44) || v22)
      && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
    {
      v24 = *v14;
      while ( *(_BYTE *)(v24 + 16) == 3 )
      {
        v25 = *(__int64 **)v24;
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
        {
          goto LABEL_38;
        }
        v26 = *(__int64 ***)(v24 + 8);
        if ( *v26 != (__int64 *)v24 )
        {
          goto LABEL_38;
        }
        *v26 = v25;
        v25[1] = (__int64)v26;
        v27 = 0;
        v28 = *(_QWORD *)(v24 + 24);
        LOBYTE(a7) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 64), 0LL) )
        {
          do
          {
            if ( (++v27 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v27);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v28 + 64) );
        }
        if ( *(_BYTE *)(v28 + 388) == 5 )
        {
          v29 = KiSignalThread((__int64)CurrentPrcb, v28, (__int64)MiniCompletionPacket, v24);
        }
        else
        {
          v29 = (char)a7;
        }
        *(_QWORD *)(v28 + 64) = 0LL;
        ++*(_BYTE *)(v24 + 17);
        if ( v29 )
        {
          *(_QWORD *)MiniCompletionPacket = 0LL;
          goto LABEL_48;
        }
        v24 = (__int64)v25;
        if ( v25 == v14 )
        {
          break;
        }
      }
    }
    v30 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v30 + 1;
    v31 = *(_QWORD **)(a1 + 32);
    if ( *v31 != a1 + 24 )
    {
LABEL_38:
      __fastfail(3u);
    }
    *(_QWORD *)MiniCompletionPacket = a1 + 24;
    *((_QWORD *)MiniCompletionPacket + 1) = v31;
    *v31 = MiniCompletionPacket;
    *(_QWORD *)(a1 + 32) = MiniCompletionPacket;
    if ( !v30 && (__int64 *)*v14 != v14 )
    {
      v32 = *(_QWORD *)(a1 + 16);
      do
      {
        v34 = *(_BYTE *)(v32 + 16);
        v35 = *(__int64 **)(v32 + 8);
        if ( v34 == 2 )
        {
          v40 = *(_QWORD *)v32;
          if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 || *v35 != v32 )
          {
            goto LABEL_38;
          }
          *v35 = v40;
          *(_QWORD *)(v40 + 8) = v35;
          *(_BYTE *)(v32 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v32 + 24), (LIST_ENTRY *)v32);
        }
        else
        {
          if ( v34 != 1 )
          {
            break;
          }
          v36 = *(_QWORD *)v32;
          if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 || *v35 != v32 )
          {
            goto LABEL_38;
          }
          *v35 = v36;
          v37 = 0;
          *(_QWORD *)(v36 + 8) = v35;
          v38 = *(unsigned __int16 *)(v32 + 18);
          v39 = *(_QWORD *)(v32 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 64), 0LL) )
          {
            do
            {
              if ( (++v37 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v37);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v39 + 64) );
          }
          if ( *(_BYTE *)(v39 + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, v39, v38, v32);
          }
          *(_QWORD *)(v39 + 64) = 0LL;
          ++*(_BYTE *)(v32 + 17);
        }
        v32 = (__int64)v35;
      }
      while ( v35 != v14 );
    }
LABEL_48:
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    v23 = a8 != 0;
    a8 = -a8;
    KiExitDispatcher(CurrentPrcb, v23 ? (struct _KTHREAD *)3 : 0, 1, v41, v43);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v20;
}
