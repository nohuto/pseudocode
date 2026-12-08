/*
 * XREFs of KiSchedulerApc
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPerformPendingReleases@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     __security_check_cookie
 *     DbgkForwardException
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckForKernelApcDelivery
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiInsertQueueApc
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiRemoveQueueApc
 *     KiSignalThreadForApc
 *     memset_0
 */

void __fastcall KiSchedulerApc(struct _KLOCK_ENTRY *a1)
{
  struct _KTHREAD *v2; // rdx
  int v3; // r14d
  KPROCESSOR_MODE v4; // si
  _RTL_BALANCED_NODE *Root; // rax
  bool v6; // di
  int v7; // edi
  unsigned int v8; // edi
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  bool v11; // zf
  unsigned __int8 v12; // dl
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-99h] BYREF
  _KSCHEDULING_GROUP_POLICY v14; // [rsp+34h] [rbp-95h] BYREF
  int v15; // [rsp+3Ch] [rbp-8Dh]
  int v16; // [rsp+40h] [rbp-89h]
  _DWORD v17[2]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v18[152]; // [rsp+58h] [rbp-71h] BYREF

  memset_0(v17, 0, 0x98uLL);
  v3 = *(_DWORD *)&a1[1].TreeNode.0 & 0x8000;
  v13[0] = 0;
  if ( (*(_DWORD *)&a1[1].TreeNode.0 & 0x400) != 0 && !v3 )
  {
    KiHandleDeferredPreemption(a1, v2);
  }
  if ( !HIDWORD(a1[8].TreeNode.ParentValue) && !v3 )
  {
    v4 = (HIDWORD(a1[1].TreeNode.Right) & 0x40000) != 0;
    if ( (HIDWORD(a1[1].TreeNode.Right) & 0x40000) == 0 )
    {
      Root = a1[1].WaiterTree.Root;
      if ( Root )
      {
        --*((_WORD *)&a1[5].CpuPriorityKey + 3);
        v4 = (__int64)Root[15].Right & 1;
        v11 = (*((_WORD *)&a1[5].CpuPriorityKey + 3))++ == 0xFFFF;
        if ( v11 && ($CC5D6C50F044CBF4650F4A111CB28BFA *)a1[1].WaiterTree.Min != &a1[1].WaiterTree.8 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    if ( (BYTE2(a1[2].TreeNode.Left) & 2) != 0 )
    {
      KiAcquireThreadLockRaiseToDpc((__int64)a1, v13);
      v12 = v13[0];
      v6 = (BYTE2(a1[2].TreeNode.Left) & 2) != 0;
      BYTE2(a1[2].TreeNode.Left) &= ~2u;
      KiReleaseThreadLockLowerIrql((__int64)a1, v12);
    }
    else
    {
      v6 = 0;
    }
    HIDWORD(a1[1].TreeNode.Right) |= 0x80000u;
    KeWaitForSingleObject(&a1[8].TreeNode.16, Suspended, v4, 0, 0LL);
    HIDWORD(a1[1].TreeNode.Right) &= ~0x80000u;
    if ( v6 )
    {
      KiAcquireThreadLockRaiseToDpc((__int64)a1, v13);
      if ( (_KLOCK_ENTRY_BOOST_BITMAP *)a1[1].BoostBitmap.AllFields != &a1[1].BoostBitmap )
      {
        BYTE2(a1[2].TreeNode.Left) |= 2u;
      }
      KiReleaseThreadLockLowerIrql((__int64)a1, v13[0]);
    }
  }
  HIDWORD(a1[1].TreeNode.Right) &= ~0x40000u;
  if ( v3 )
  {
    v7 = *(_DWORD *)&a1[1].TreeNode.0;
    v14.AllFlags = -1073741523;
    v15 = -1073739996;
    v16 = -1073739995;
    v8 = v7 & 0xC0000;
    if ( v8 )
    {
      memset_0(v18, 0, 0x90uLL);
      v17[1] = 1;
      v17[0] = *(&v14.Value + (v8 >> 18));
      DbgkForwardException((__int64)v17, 1, 1);
      DbgkForwardException((__int64)v17, 0, 1);
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v14.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->WaiterTree.8, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v14);
      }
      while ( a1->WaiterTree.Min );
    }
    if ( (HIDWORD(a1[1].TreeNode.Right) & 0x4000) != 0 )
    {
      v11 = BYTE2(a1[8].TreeNode.Right) == 0;
      a1[7].WaiterTree.Min = (_RTL_BALANCED_NODE *)KiSchedulerApcTerminate;
      BYTE1(a1[8].TreeNode.Right) = 1;
      if ( !v11 )
      {
        KiRemoveQueueApc((__int64)&a1[7].TreeNode.16);
      }
      BYTE2(a1[8].TreeNode.Right) = 1;
      KiInsertQueueApc((__int64)&a1[7].TreeNode.16);
      KiSignalThreadForApc(CurrentPrcb, (__int64)&a1[7].TreeNode.16, CurrentIrql, 0);
    }
    a1->WaiterTree.Min = 0LL;
    KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  }
  if ( (a1[5].EntryLock & 4) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)&a1[5].EntryLock, 0xFFFFFFFB);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPerformPendingReleases((AutoBoost *)a1, v2);
    }
  }
}
