/*
 * XREFs of SepQueueWorkItem
 * Callers:
 *     SepAdtLogAuditRecord
 *     SepInformLsaOfDeletedLogon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExQueueWorkItem
 *     ExReleaseResourceLite
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     PsGetServerSiloState
 */

char __fastcall SepQueueWorkItem(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v4; // rcx
  _BYTE *v7; // r8
  char v8; // r15
  unsigned __int8 CurrentIrql; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rax
  char v12; // bp
  __int64 *v13; // rax
  __int64 *v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a2 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)PsGetServerSiloState(v4) == 1 )
  {
    v8 = 0;
    if ( v7 )
    {
      *v7 = 0;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      v11 = 200LL;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 32), 1u);
      v11 = 192LL;
    }
    if ( *(_QWORD *)(v11 + a1) )
    {
      v12 = 0;
      if ( a3 )
      {
        *a3 = 1;
      }
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 208) )
      {
        v12 = 1;
        goto LABEL_9;
      }
      v12 = guard_dispatch_icall_no_overrides(a2);
      if ( v12 )
      {
LABEL_9:
        *(_DWORD *)(a2 + 52) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 180));
        if ( CurrentIrql == 2 )
        {
          v15 = *(__int64 **)(a1 + 24);
          if ( *v15 != a1 + 16 )
          {
LABEL_11:
            __fastfail(3u);
          }
          *(_QWORD *)a2 = a1 + 16;
          *(_QWORD *)(a2 + 8) = v15;
          *v15 = a2;
          *(_QWORD *)(a1 + 24) = a2;
        }
        else
        {
          v13 = *(__int64 **)(a1 + 8);
          if ( *v13 != a1 )
          {
            goto LABEL_11;
          }
          *(_QWORD *)a2 = a1;
          *(_QWORD *)(a2 + 8) = v13;
          *v13 = a2;
          *(_QWORD *)(a1 + 8) = a2;
        }
        if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 176)) == 1 )
        {
          v8 = 1;
        }
      }
    }
    if ( CurrentIrql == 2 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(a1 + 32));
      KeLeaveCriticalRegion();
    }
    if ( v8 )
    {
      *(_QWORD *)(a1 + 168) = a1;
      *(_QWORD *)(a1 + 144) = 0LL;
      *(_QWORD *)(a1 + 160) = SepRmCallLsa;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), DelayedWorkQueue);
    }
    return v12;
  }
  if ( a3 )
  {
    *v7 = 1;
  }
  return 0;
}
