/*
 * XREFs of PspCallJobHierarchyCallbacks
 * Callers:
 *     PspEnumJobsAndProcessesInJobHierarchy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     PspLockJobExclusive
 *     PspUnlockJobExclusive
 */

__int64 __fastcall PspCallJobHierarchyCallbacks(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v7; // r14
  struct _KTHREAD *CurrentThread; // rbx
  int v11; // edi
  _QWORD *i; // r14
  ULONG_PTR v15[10]; // [rsp+20h] [rbp-78h] BYREF

  v7 = a3;
  memset_0(v15, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  v11 = 0;
  if ( !a2 && !a4 )
  {
    goto LABEL_17;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( (a6 & 4) != 0 )
    {
      PspLockJobExclusive(a1, (__int64)CurrentThread);
    }
    else
    {
      ExInitializeFastOwnerEntry((__int64)v15);
      if ( CurrentThread )
      {
        --CurrentThread->SpecialApcDisable;
      }
      ExAcquireFastResourceShared((__int64 *)(a1 + 56), (ULONG_PTR)v15, 1);
    }
  }
  if ( !a2 || (v11 = guard_dispatch_icall_no_overrides(a1, a5), v11 >= 0) )
  {
    if ( a4 )
    {
      for ( i = *(_QWORD **)(a1 + 40); i != (_QWORD *)(a1 + 40); i = (_QWORD *)*i )
      {
        v11 = guard_dispatch_icall_no_overrides((__int64)(i - 107), a5);
        if ( v11 < 0 )
        {
          break;
        }
      }
      v7 = a3;
    }
  }
  if ( (a6 & 1) == 0 )
  {
    if ( (a6 & 4) != 0 )
    {
      PspUnlockJobExclusive(a1, (__int64)CurrentThread);
    }
    else
    {
      ExReleaseFastResourceShared(a1 + 56, (ULONG_PTR)v15);
      if ( CurrentThread )
      {
        if ( CurrentThread->SpecialApcDisable++ == -1
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
  }
  if ( v11 < 0 )
  {
    if ( v11 == -1073741536 )
    {
      return 0;
    }
  }
  else
  {
LABEL_17:
    if ( v7 )
    {
      return (unsigned int)guard_dispatch_icall_no_overrides(a1, a5);
    }
  }
  return (unsigned int)v11;
}
