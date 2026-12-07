/*
 * XREFs of KeReleaseSemaphoreEx
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AlpcpSignalPortAndUnlock
 *     NtReleaseSemaphore
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     PopFxRequestWorkerInternal
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     RtlRaiseStatus
 */

__int64 __fastcall KeReleaseSemaphoreEx(__int64 a1, int a2, int a3, __int64 a4, char a5, _DWORD *a6)
{
  int v7; // r15d
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v11; // r12d
  signed __int8 v12; // cf
  int v13; // r14d
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // r15
  __int64 *v17; // rax
  char v18; // al
  __int64 v19; // rsi
  char v20; // dl
  int v21; // eax
  char v22; // bl
  int v23; // edx
  int v25; // eax
  __int64 v26; // [rsp+80h] [rbp+8h]
  int v27; // [rsp+88h] [rbp+10h]
  unsigned int v28; // [rsp+90h] [rbp+18h] BYREF
  __int64 v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v27 = a2;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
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
  v11 = 0;
  v12 = _interlockedbittestandset((volatile signed __int32 *)a1, 7u);
  v26 = (__int64)CurrentPrcb;
  v28 = 0;
  if ( v12 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v28);
      }
      while ( (*(_DWORD *)a1 & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
  }
  v13 = *(_DWORD *)(a1 + 4);
  v14 = v13 + a3;
  if ( v13 + a3 < v13 || v14 > *(_DWORD *)(a1 + 24) )
  {
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( (a5 & 8) != 0 )
    {
      RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
    }
    return 3221225543LL;
  }
  *(_DWORD *)(a1 + 4) = v14;
  if ( v13 )
  {
    goto LABEL_26;
  }
  v15 = *(_QWORD *)(a1 + 8);
  while ( v15 != a1 + 8 )
  {
    v16 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || (v17 = *(__int64 **)(v15 + 8), *v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    v18 = *(_BYTE *)(v15 + 16);
    switch ( v18 )
    {
      case 1:
        v19 = *(_QWORD *)(v15 + 24);
        LOWORD(v29) = *(_WORD *)(v15 + 18);
        LOBYTE(v28) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 64), 0LL) )
        {
          do
          {
            if ( (++v11 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v11);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v19 + 64) );
        }
        if ( *(_BYTE *)(v19 + 388) == 5 )
        {
          v20 = KiSignalThread(v26, v19, (unsigned __int16)v29, v15);
        }
        else
        {
          v20 = v28;
        }
        v11 = 0;
        *(_QWORD *)(v19 + 64) = 0LL;
        CurrentPrcb = (struct _KPRCB *)v26;
        ++*(_BYTE *)(v15 + 17);
        if ( v20 )
        {
          v21 = *(_DWORD *)(a1 + 4) - 1;
          *(_DWORD *)(a1 + 4) = v21;
          if ( !v21 )
          {
            goto LABEL_25;
          }
        }
LABEL_23:
        v15 = v16;
        break;
      case 2:
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (_QWORD *)v15);
        v25 = *(_DWORD *)(a1 + 4) - 1;
        *(_DWORD *)(a1 + 4) = v25;
        if ( !v25 )
        {
          goto LABEL_25;
        }
        v15 = v16;
        break;
      case 4:
        *(_BYTE *)(v15 + 17) = 5;
        *(_DWORD *)(a1 + 4) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v15 + 24), a1, v15, 0LL, 0);
        v15 = v16;
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v15, 256LL, 0LL);
        goto LABEL_23;
    }
  }
LABEL_25:
  v7 = v27;
LABEL_26:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  v22 = a5;
  if ( (a5 & 1) != 0 )
  {
    v23 = 1;
    if ( (a5 & 4) == 0 )
    {
      v23 = 3;
    }
  }
  else
  {
    v23 = 0;
    if ( (a5 & 2) != 0 )
    {
      KiCompleteDirectSwitchThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
      v23 = 6;
      if ( (v22 & 4) != 0 )
      {
        v23 = 4;
      }
    }
  }
  KiExitDispatcher((_DWORD)CurrentPrcb, v23, 1, v7, CurrentIrql);
  if ( a6 )
  {
    *a6 = v13;
  }
  return 0LL;
}
