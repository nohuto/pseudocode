/*
 * XREFs of TpSetWaitEx
 * Callers:
 *     EtwpNotificationThread
 *     EtwpRegisterTpNotificationOnce
 *     RtlDeregisterWaitEx
 *     RtlpTpWaitCheckReset
 *     RtlpWnfNotificationThread
 *     RtlpWnfRegisterTpNotification
 *     RtlRegisterWait
 *     TpSetWait
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppRaiseHandleStatus
 *     TppRaiseInvalidParameter
 *     TppSetTimer
 *     ZwAssociateWaitCompletionPacket
 *     ZwCancelWaitCompletionPacket
 */

NTSTATUS TpSetWaitEx(PTP_WAIT Wait, HANDLE Handle, PLARGE_INTEGER Timeout, PVOID Reserved)
{
  volatile int Flags; // eax
  _TP_POOL *Pool; // rbp
  _RTL_SRWLOCK *p_Lock; // rsi
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 i; // rax
  int v10; // r12d
  char v11; // r13
  $91BB9A24A94592E6A8964067210D7206 *p_WaitFlags; // r14
  signed int v13; // edi
  HANDLE v14; // rax
  unsigned __int8 v15; // cl
  _BOOL8 v16; // rbp
  _TP_POOL *v17; // r14
  void *WaitPkt; // rcx
  NTSTATUS v19; // eax
  _LARGE_INTEGER *v21; // rax
  NTSTATUS v22; // eax
  __int64 QuadPart; // rcx
  unsigned __int64 v24; // rcx
  HANDLE v25; // rdx
  unsigned __int64 v26; // rcx
  int v27; // r8d
  unsigned __int8 AllFlags; // al
  BOOLEAN AlreadySignaled; // [rsp+80h] [rbp+8h] BYREF
  HANDLE TargetObjectHandle; // [rsp+88h] [rbp+10h]
  _LARGE_INTEGER *v31; // [rsp+90h] [rbp+18h]

  v31 = Timeout;
  TargetObjectHandle = Handle;
  Flags = Wait->Timer.Work.CleanupGroupMember.Flags;
  if ( (Flags & 0x10000) != 0
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Wait->Timer.Work.CleanupGroupMember.VFuncs != &TppWaitpCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !Handle && NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      return 0;
    }
  }
  else if ( !Reserved )
  {
    Pool = Wait->Timer.Work.CleanupGroupMember.Pool;
    p_Lock = &Wait->Timer.Lock;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = p_Lock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)p_Lock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&Wait->Timer.Lock, (__int64)Handle);
    }
    v10 = 1;
    if ( Wait->Handle )
    {
      v22 = ZwCancelWaitCompletionPacket(Wait->WaitPkt, 0);
      if ( !v22 )
      {
        Wait->Handle = 0LL;
        v13 = -1;
        if ( TppCancelTimer((__int64)Wait, &Pool->TimerQueue.Lock, 1) )
        {
          v13 = -2;
        }
        p_WaitFlags = &Wait->WaitFlags;
        if ( (Wait->WaitFlags.AllFlags & 4) != 0 )
        {
          TppBarrierAdjust((volatile signed __int64 *)&Wait->Timer.Work.CleanupGroupMember.CallbackBarrier, -1, 0);
          p_WaitFlags->AllFlags &= ~4u;
        }
        v11 = 1;
LABEL_14:
        v14 = TargetObjectHandle;
        v15 = p_WaitFlags->AllFlags & 0xFC;
        p_WaitFlags->AllFlags = v15;
        v16 = v13 != 0;
        if ( !v14 || Wait->Timer.BlockInsert )
        {
          goto LABEL_26;
        }
        if ( !v11 )
        {
          Wait->NextWaitHandle = v14;
          p_WaitFlags->AllFlags = v15 | 1;
          v21 = v31;
          if ( v31 )
          {
            p_WaitFlags->AllFlags = v15 | 3;
            Wait->NextWaitTimeout = *v21;
          }
LABEL_21:
          if ( v13 > 0 )
          {
            _InterlockedAdd(&Wait->Timer.Work.CleanupGroupMember.Refcount.Refcount, v13);
            RtlReleaseSRWLockExclusive(&Wait->Timer.Lock);
            return v16;
          }
LABEL_26:
          RtlReleaseSRWLockExclusive(&Wait->Timer.Lock);
          if ( v13 < 0 && _InterlockedExchangeAdd(&Wait->Timer.Work.CleanupGroupMember.Refcount.Refcount, v13) == -v13 )
          {
            Wait->Timer.Work.CleanupGroupMember.VFuncs->Free(&Wait->Timer.Work.CleanupGroupMember);
          }
          return v16;
        }
        if ( Wait->Handle )
        {
          goto LABEL_26;
        }
        v17 = Wait->Timer.Work.CleanupGroupMember.Pool;
        WaitPkt = Wait->WaitPkt;
        AlreadySignaled = 0;
        Wait->Handle = v14;
        v19 = ZwAssociateWaitCompletionPacket(
                WaitPkt,
                v17->CompletionPort,
                v14,
                &Wait->Direct,
                Wait,
                0,
                0LL,
                &AlreadySignaled);
        if ( v19 < 0 )
        {
          v25 = TargetObjectHandle;
          Wait->Handle = 0LL;
          TppRaiseHandleStatus(v19, (unsigned __int64)v25, (unsigned __int64)Wait);
          v10 = 0;
LABEL_20:
          v13 += v10;
          goto LABEL_21;
        }
        if ( !v31 || AlreadySignaled )
        {
          goto LABEL_20;
        }
        QuadPart = v31->QuadPart;
        if ( v31->QuadPart < 0 )
        {
          v26 = -QuadPart;
        }
        else
        {
          if ( QuadPart <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
          {
            LODWORD(v24) = 0;
            goto LABEL_50;
          }
          v26 = QuadPart - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        v24 = v26 >> 16;
        v27 = 300;
        if ( v24 > 0x12C )
        {
LABEL_51:
          TppSetTimer((__int64)Wait, &v17->TimerQueue.Lock, (__int64 *)v31, 0, v27);
          v10 = 2;
          goto LABEL_20;
        }
LABEL_50:
        v27 = v24;
        goto LABEL_51;
      }
      if ( v22 != STATUS_PENDING && v22 != STATUS_CANCELLED )
      {
        TppRaiseInvalidParameter();
      }
      p_WaitFlags = &Wait->WaitFlags;
      v11 = 0;
      AllFlags = Wait->WaitFlags.AllFlags;
      if ( (AllFlags & 4) == 0 )
      {
        p_WaitFlags->AllFlags = AllFlags | 4;
        TppBarrierAdjust((volatile signed __int64 *)&Wait->Timer.Work.CleanupGroupMember.CallbackBarrier, 1, 0);
      }
    }
    else
    {
      v11 = 1;
      p_WaitFlags = &Wait->WaitFlags;
    }
    v13 = 0;
    goto LABEL_14;
  }
  TppRaiseInvalidParameter();
  return 0;
}
