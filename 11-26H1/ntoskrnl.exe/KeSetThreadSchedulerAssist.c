/*
 * XREFs of KeSetThreadSchedulerAssist
 * Callers:
 *     VmSetThreadSchedulerAssist
 * Callees:
 *     EtwTraceXSchedulerPriorityKickReceive
 *     KeCheckAndApplyBamQos
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiClearPriorityFloor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

void __fastcall KeSetThreadSchedulerAssist(ULONG_PTR BugCheckParameter1, __int64 a2, int a3)
{
  __int64 v4; // rax
  unsigned __int8 v5; // r8
  __int64 v6; // rdi
  struct _KPRCB *CurrentPrcb; // r15
  int v8; // edi
  _DWORD *v9; // rcx
  unsigned __int64 v10; // rcx
  int v11; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // edi
  _KPRCB **Prcbs; // rsi
  unsigned int i; // r14d
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int8 v18; // r8
  struct _KPRCB *v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v21[24]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 v22; // [rsp+90h] [rbp+40h] BYREF
  struct _SINGLE_LIST_ENTRY v23; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0;
  v23.Next = 0LL;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 || a3 == 3 )
      {
        if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
        {
          EtwTraceXSchedulerPriorityKickReceive(BugCheckParameter1, a3);
        }
        v23.Next = 0LL;
        KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, &v22);
      }
      else
      {
        if ( a3 != 4 )
        {
          return;
        }
        KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, &v22);
        v4 = *(_QWORD *)(BugCheckParameter1 + 968);
        if ( !v4 )
        {
          goto LABEL_10;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v4 + 40));
        if ( *(_QWORD *)(v4 + 40) == *(_QWORD *)(v4 + 48) || *(_BYTE *)(BugCheckParameter1 + 388) != 1 )
        {
          goto LABEL_10;
        }
      }
      KiUpdateVpBackingThreadPriorityFromTopLevel((struct _KTHREAD *)BugCheckParameter1, &v23, 0);
LABEL_10:
      v5 = v22;
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v23, v5);
      return;
    }
    v6 = *(_QWORD *)(BugCheckParameter1 + 968);
    if ( v6 )
    {
      KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, &v22);
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = *(_DWORD *)(v6 + 4);
      if ( v8 >= 7 )
      {
        goto LABEL_25;
      }
      *(_BYTE *)(BugCheckParameter1 + 1122) = v8;
      if ( v8 )
      {
        v9 = *(_DWORD **)(BugCheckParameter1 + 968);
        if ( v9 )
        {
          if ( v9[7] || v9[8] || (v9[5] & 0x4000) != 0 || (*v9 & 0x200000) != 0 )
          {
            v8 = 0;
          }
        }
      }
      if ( v8 == *(unsigned __int8 *)(BugCheckParameter1 + 516) )
      {
        goto LABEL_25;
      }
      v20 = (unsigned __int64)CurrentPrcb;
      memset(v21, 0, sizeof(v21));
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, (_QWORD *)&v20 + 1);
      *(_BYTE *)(BugCheckParameter1 + 516) = v8;
      if ( !CurrentPrcb->NextThread )
      {
        v11 = *(_DWORD *)(BugCheckParameter1 + 120) >> 1;
        v19 = CurrentPrcb;
        v10 = v11 & 1;
        if ( (_DWORD)v10 )
        {
          if ( (_DWORD)v10 == 1 )
          {
            CoreControlBlock = CurrentPrcb->CoreControlBlock;
            ProcessorCount = CoreControlBlock->ProcessorCount;
            Prcbs = CoreControlBlock->Prcbs;
          }
          else
          {
            Prcbs = 0LL;
            ProcessorCount = 0;
          }
          if ( !ProcessorCount )
          {
            goto LABEL_35;
          }
        }
        else
        {
          Prcbs = &v19;
          ProcessorCount = 1;
        }
        for ( i = 0; i < ProcessorCount; ++i )
        {
          v16 = (__int64)Prcbs[i];
          *(_BYTE *)(*(_QWORD *)(v16 + 56) + 64LL) ^= (*(_BYTE *)(BugCheckParameter1 + 516) ^ *(_BYTE *)(*(_QWORD *)(v16 + 56) + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v16);
        }
      }
LABEL_35:
      KiReleaseThreadStateLock(v10, (__int64)&v20);
LABEL_25:
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
      KeCheckAndApplyBamQos((__int64)CurrentPrcb, BugCheckParameter1);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
      }
      __writecr8(v22);
    }
  }
  else if ( a2 )
  {
    *(_QWORD *)(BugCheckParameter1 + 968) = a2;
    *(_DWORD *)(BugCheckParameter1 + 1024) = 32;
    _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
    _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
    KeSetActualBasePriorityThread(BugCheckParameter1, 1);
  }
  else if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
  {
    KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, &v22);
    if ( *(_DWORD *)(BugCheckParameter1 + 1024) != 32 )
    {
      KiClearPriorityFloor(BugCheckParameter1, &v23, *(char *)(BugCheckParameter1 + 1024), 1);
      *(_DWORD *)(BugCheckParameter1 + 1024) = 32;
    }
    v20 = 0LL;
    memset(v21, 0, sizeof(v21));
    KiAcquireThreadStateLockForWrite(BugCheckParameter1, (__int64 *)&v20);
    _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0x16u);
    *(_QWORD *)(BugCheckParameter1 + 968) = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)BugCheckParameter1, 0x16u);
    KiReleaseThreadStateLock(v17, (__int64)&v20);
    v18 = v22;
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v23, v18);
    KeSetPriorityThread((PKTHREAD)BugCheckParameter1, *(char *)(BugCheckParameter1 + 563));
  }
}
