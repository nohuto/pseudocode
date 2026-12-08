/*
 * XREFs of KeGenericProcessorCallback
 * Callers:
 *     KeDisableTimer2
 *     KeFlushQueuedDpcs
 *     KeGenericCallDpc
 *     KeRemoveQueueDpcEx
 *     KeSetIntervalProfile
 *     KeSwapDirectoryTableBase
 *     KeUpdateDpcWatchdogConfiguration
 *     PspSetVmProcessorHostProcessWorkerRoutine
 *     RtlUpdateSwapReference
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeRevertToUserGroupAffinityThread
 *     KeSetPriorityBoost
 *     KeSetPriorityThread
 *     KeSetSystemGroupAffinityThread
 *     KiCheckForThreadDispatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     memset_0
 */

__int64 __fastcall KeGenericProcessorCallback(struct _KAFFINITY_EX *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 v6; // si
  _KTHREAD *CurrentThread; // r14
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  struct _KPRCB *CurrentPrcb; // rbx
  KPRIORITY v10; // r13d
  unsigned __int64 v11; // r12
  __int64 v12; // r14
  unsigned int Count; // ecx
  unsigned __int64 v14; // rcx
  unsigned __int8 CurrentIrql; // di
  _KTHREAD *v16; // r14
  struct _KTHREAD *v17; // rdx
  __int64 result; // rax
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  PKTHREAD Thread; // [rsp+48h] [rbp-B8h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25[33]; // [rsp+68h] [rbp-98h] BYREF

  v21 = a3;
  Affinity = 0LL;
  memset_0(&v24, 0, 0x108uLL);
  v6 = 0;
  PreviousAffinity = 0LL;
  if ( !a1 )
  {
    v24 = 2097153LL;
    a1 = (struct _KAFFINITY_EX *)&v24;
    memset_0(v25, 0, 0x100uLL);
    if ( (_WORD)v24 )
    {
LABEL_3:
      v25[0] = 1LL;
      goto LABEL_4;
    }
    if ( WORD1(v24) )
    {
      LOWORD(v24) = 1;
      goto LABEL_3;
    }
  }
LABEL_4:
  CurrentThread = KeGetCurrentThread();
  p_PreviousAffinity = &PreviousAffinity;
  Thread = CurrentThread;
  *(_DWORD *)Affinity.Reserved = 0;
  CurrentPrcb = 0LL;
  Affinity.Reserved[2] = 0;
  v10 = 0;
  if ( a4 )
  {
    if ( (a4 & 2) != 0 )
    {
      v10 = KeSetPriorityThread(CurrentThread, 30);
    }
    else
    {
      KeSetPriorityBoost(CurrentThread, 15);
    }
    p_PreviousAffinity = &PreviousAffinity;
  }
  v11 = a1->Bitmap[0];
  v12 = v21;
LABEL_9:
  if ( a1 )
  {
    Count = a1->Count;
  }
  else
  {
    Count = v6 + 1;
  }
  while ( 1 )
  {
    if ( v11 )
    {
      _BitScanForward64(&v14, v11);
      Affinity.Group = v6;
      v11 &= ~(1LL << v14);
      Affinity.Mask = 1LL << v14;
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      CurrentPrcb = KeGetCurrentPrcb();
      guard_dispatch_icall_no_overrides((__int64)CurrentPrcb, v12);
      p_PreviousAffinity = 0LL;
      goto LABEL_9;
    }
    if ( ++v6 >= Count )
    {
      break;
    }
    v11 = a1->Bitmap[v6];
  }
  CurrentIrql = KeGetCurrentIrql();
  v16 = Thread;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(p_PreviousAffinity) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)p_PreviousAffinity);
  }
  CurrentPrcb->DpcRoutineActive = 1;
  if ( a4 )
  {
    if ( (a4 & 2) != 0 )
    {
      KeSetPriorityThread(v16, v10);
    }
    else
    {
      KiRemoveBoostThread(CurrentPrcb, v16);
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  LOBYTE(v17) = CurrentIrql;
  CurrentPrcb->DpcRoutineActive = 0;
  KiCheckForThreadDispatch((__int64)CurrentPrcb, v17);
  return result;
}
