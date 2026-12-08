/*
 * XREFs of KeInsertQueueEx
 * Callers:
 *     IopCompleteRequest
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

__int64 __fastcall KeInsertQueueEx(__int64 a1, _QWORD *a2, int a3, char a4)
{
  int v4; // edi
  __int64 *v5; // r15
  _QWORD *v6; // r14
  unsigned __int8 CurrentIrql; // al
  __int64 CurrentThread; // rbx
  char v10; // r8
  signed __int8 v11; // cf
  __int64 v12; // rbx
  __int64 *v13; // rbp
  __int64 **v14; // rax
  char v15; // r12
  unsigned int v16; // r14d
  __int64 v17; // rdi
  int v18; // ecx
  _QWORD *v19; // rax
  __int64 v20; // rdi
  char v22; // al
  __int64 *v23; // r14
  __int64 v24; // rax
  unsigned int v25; // ebp
  __int64 v26; // r12
  __int64 v27; // rbx
  __int64 v28; // rax
  unsigned __int8 v29; // [rsp+30h] [rbp-58h]
  struct _KPRCB *CurrentPrcb; // [rsp+90h] [rbp+8h]
  _QWORD *v31; // [rsp+98h] [rbp+10h]
  unsigned int v32; // [rsp+A0h] [rbp+18h]
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+A8h] [rbp+20h] BYREF

  LOBYTE(v33.Value) = a4;
  v32 = a3;
  v31 = a2;
  v4 = a3;
  v5 = (__int64 *)(a1 + 8);
  v6 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v29 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v10 = *(_BYTE *)(CurrentThread + 388) == 2 && *(_DWORD *)(CurrentThread + 536) == KeGetPcr()->Prcb.Number;
    EtwTraceEnqueueWork(CurrentThread, (__int64)v6, v10);
  }
  if ( v4 )
  {
    if ( (*(_BYTE *)(a1 + 1) & 2) != 0 )
    {
      v4 = 0;
    }
    v32 = v4;
  }
  v11 = _interlockedbittestandset((volatile signed __int32 *)a1, 7u);
  v33.Value = 0;
  if ( v11 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v33);
      }
      while ( (*(_DWORD *)a1 & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
  }
  v33.Value = *(_DWORD *)(a1 + 4);
  if ( (__int64 *)*v5 != v5
    && *(_DWORD *)(a1 + 40) < *(_DWORD *)(a1 + 44)
    && (*(_QWORD *)(CurrentThread + 232) != a1 || *(_BYTE *)(CurrentThread + 643) != 15) )
  {
    v12 = *v5;
    while ( *(_BYTE *)(v12 + 16) == 3 )
    {
      v13 = *(__int64 **)v12;
      if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
      {
        goto LABEL_29;
      }
      v14 = *(__int64 ***)(v12 + 8);
      if ( *v14 != (__int64 *)v12 )
      {
        goto LABEL_29;
      }
      *v14 = v13;
      v15 = 0;
      v13[1] = (__int64)v14;
      v16 = 0;
      v17 = *(_QWORD *)(v12 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 64), 0LL) )
      {
        do
        {
          if ( (++v16 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v16);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v17 + 64) );
      }
      v6 = v31;
      if ( *(_BYTE *)(v17 + 388) == 5 )
      {
        v15 = KiSignalThread((__int64)CurrentPrcb, v17, (__int64)v31, v12);
      }
      *(_QWORD *)(v17 + 64) = 0LL;
      ++*(_BYTE *)(v12 + 17);
      if ( v15 )
      {
        *v31 = 0LL;
        goto LABEL_38;
      }
      v12 = (__int64)v13;
      if ( v13 == v5 )
      {
        break;
      }
    }
  }
  v18 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v18 + 1;
  v19 = *(_QWORD **)(a1 + 32);
  if ( *v19 != a1 + 24 )
  {
LABEL_29:
    __fastfail(3u);
  }
  *v6 = a1 + 24;
  v6[1] = v19;
  *v19 = v6;
  *(_QWORD *)(a1 + 32) = v6;
  if ( !v18 && (__int64 *)*v5 != v5 )
  {
    v20 = *(_QWORD *)(a1 + 16);
    do
    {
      v22 = *(_BYTE *)(v20 + 16);
      v23 = *(__int64 **)(v20 + 8);
      if ( v22 == 2 )
      {
        v28 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 || *v23 != v20 )
        {
          goto LABEL_29;
        }
        *v23 = v28;
        *(_QWORD *)(v28 + 8) = v23;
        *(_BYTE *)(v20 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v20 + 24), (LIST_ENTRY *)v20);
      }
      else
      {
        if ( v22 != 1 )
        {
          break;
        }
        v24 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 || *v23 != v20 )
        {
          goto LABEL_29;
        }
        *v23 = v24;
        v25 = 0;
        *(_QWORD *)(v24 + 8) = v23;
        v26 = *(unsigned __int16 *)(v20 + 18);
        v27 = *(_QWORD *)(v20 + 24);
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 64), 0LL) )
        {
          do
          {
            if ( (++v25 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v25);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v27 + 64) );
        }
        if ( *(_BYTE *)(v27 + 388) == 5 )
        {
          KiSignalThread((__int64)CurrentPrcb, v27, v26, v20);
        }
        *(_QWORD *)(v27 + 64) = 0LL;
        ++*(_BYTE *)(v20 + 17);
      }
      v20 = (__int64)v23;
    }
    while ( v23 != v5 );
  }
LABEL_38:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, v32, v29);
  return v33.Value;
}
