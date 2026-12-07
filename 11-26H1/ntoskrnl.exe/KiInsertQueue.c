/*
 * XREFs of KiInsertQueue
 * Callers:
 *     EtwpQueueReply
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

__int64 __fastcall KiInsertQueue(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  char v4; // bp
  __int64 *v5; // r12
  unsigned int v6; // edi
  __int64 *v7; // r14
  unsigned __int8 CurrentIrql; // al
  __int64 CurrentThread; // rbx
  char v11; // r8
  __int64 v12; // rcx
  bool v13; // di
  signed __int8 v14; // cf
  __int64 v15; // rbx
  __int64 *v16; // rbp
  __int64 **v17; // rax
  char v18; // r15
  unsigned int v19; // r14d
  __int64 v20; // rdi
  int v21; // ecx
  __int64 *v22; // rdx
  __int64 **v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  char v27; // al
  __int64 *v28; // r14
  __int64 v29; // rax
  unsigned int v30; // ebp
  __int64 v31; // r15
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  struct _KPRCB *CurrentPrcb; // [rsp+30h] [rbp-58h]
  unsigned __int8 v36; // [rsp+38h] [rbp-50h]
  unsigned int v37; // [rsp+90h] [rbp+8h] BYREF
  __int64 *v38; // [rsp+98h] [rbp+10h]
  unsigned int v39; // [rsp+A0h] [rbp+18h]
  int v40; // [rsp+A8h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v38 = (__int64 *)a2;
  v4 = a4;
  v5 = (__int64 *)(a1 + 8);
  v6 = a3;
  v7 = (__int64 *)a2;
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
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v11 = *(_BYTE *)(CurrentThread + 388) == 2 && *(_DWORD *)(CurrentThread + 536) == KeGetPcr()->Prcb.Number;
    EtwTraceEnqueueWork(CurrentThread, (__int64)v7, v11);
  }
  if ( v6 )
  {
    if ( (*(_BYTE *)(a1 + 1) & 2) != 0 )
    {
      v6 = 0;
    }
    v39 = v6;
  }
  v12 = CurrentThread;
  if ( *(_QWORD *)(CurrentThread + 1616) )
  {
    v12 = *(_QWORD *)(CurrentThread + 1616);
  }
  v13 = (v4 & 5) != 0 && (*(_DWORD *)(*(_QWORD *)(v12 + 544) + 136LL) & 0x2000) != 0;
  v14 = _interlockedbittestandset((volatile signed __int32 *)a1, 7u);
  v37 = 0;
  if ( v14 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v37);
      }
      while ( (*(_DWORD *)a1 & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
  }
  v37 = *(_DWORD *)(a1 + 4);
  if ( (__int64 *)*v5 != v5
    && (*(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44) || v13)
    && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v15 = *v5;
    while ( *(_BYTE *)(v15 + 16) == 3 )
    {
      v16 = *(__int64 **)v15;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
      {
        goto LABEL_36;
      }
      v17 = *(__int64 ***)(v15 + 8);
      if ( *v17 != (__int64 *)v15 )
      {
        goto LABEL_36;
      }
      *v17 = v16;
      v18 = 0;
      v16[1] = (__int64)v17;
      v19 = 0;
      v20 = *(_QWORD *)(v15 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 64), 0LL) )
      {
        do
        {
          if ( (++v19 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v19);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v20 + 64) );
      }
      v7 = v38;
      if ( *(_BYTE *)(v20 + 388) == 5 )
      {
        v18 = KiSignalThread((__int64)CurrentPrcb, v20, (__int64)v38, v15);
      }
      *(_QWORD *)(v20 + 64) = 0LL;
      ++*(_BYTE *)(v15 + 17);
      if ( v18 )
      {
        *v7 = 0LL;
LABEL_45:
        v4 = v40;
        goto LABEL_46;
      }
      v15 = (__int64)v16;
      if ( v16 == v5 )
      {
        break;
      }
    }
    v4 = v40;
  }
  v21 = *(_DWORD *)(a1 + 4);
  v22 = (__int64 *)(a1 + 24);
  *(_DWORD *)(a1 + 4) = v21 + 1;
  if ( (v4 & 2) != 0 )
  {
    v34 = *v22;
    if ( *(__int64 **)(*v22 + 8) != v22 )
    {
LABEL_36:
      __fastfail(3u);
    }
    *v7 = v34;
    v7[1] = (__int64)v22;
    *(_QWORD *)(v34 + 8) = v7;
    *v22 = (__int64)v7;
  }
  else
  {
    v23 = *(__int64 ***)(a1 + 32);
    if ( *v23 != v22 )
    {
      goto LABEL_36;
    }
    *v7 = (__int64)v22;
    v7[1] = (__int64)v23;
    *v23 = v7;
    *(_QWORD *)(a1 + 32) = v7;
  }
  if ( !v21 && (__int64 *)*v5 != v5 )
  {
    v24 = *(_QWORD *)(a1 + 16);
    while ( 1 )
    {
      v27 = *(_BYTE *)(v24 + 16);
      v28 = *(__int64 **)(v24 + 8);
      if ( v27 == 2 )
      {
        v33 = *(_QWORD *)v24;
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || *v28 != v24 )
        {
          goto LABEL_36;
        }
        *v28 = v33;
        *(_QWORD *)(v33 + 8) = v28;
        *(_BYTE *)(v24 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v24 + 24), (_QWORD *)v24);
      }
      else
      {
        if ( v27 != 1 )
        {
          goto LABEL_45;
        }
        v29 = *(_QWORD *)v24;
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || *v28 != v24 )
        {
          goto LABEL_36;
        }
        *v28 = v29;
        v30 = 0;
        *(_QWORD *)(v29 + 8) = v28;
        v31 = *(unsigned __int16 *)(v24 + 18);
        v32 = *(_QWORD *)(v24 + 24);
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 64), 0LL) )
        {
          do
          {
            if ( (++v30 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v30);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v32 + 64) );
        }
        if ( *(_BYTE *)(v32 + 388) == 5 )
        {
          KiSignalThread((__int64)CurrentPrcb, v32, v31, v24);
        }
        *(_QWORD *)(v32 + 64) = 0LL;
        ++*(_BYTE *)(v24 + 17);
      }
      v24 = (__int64)v28;
      if ( v28 == v5 )
      {
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( (v4 & 1) != 0 )
  {
    v25 = 3LL;
    if ( (v4 & 8) != 0 )
    {
      v25 = 1LL;
    }
  }
  else
  {
    v25 = 0LL;
    if ( (v4 & 4) != 0 )
    {
      KiCompleteDirectSwitchThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
      v25 = 6LL;
      if ( (v4 & 8) != 0 )
      {
        v25 = 4LL;
      }
    }
  }
  KiExitDispatcher((__int64)CurrentPrcb, (struct _KTHREAD *)v25, 1, v39, v36);
  return v37;
}
