/*
 * XREFs of PopEsWnfSubscriptionOverrideCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsWnfSubscriptionOverrideCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v5; // rdi
  int v6; // ebx
  int v7; // ecx
  unsigned int v9[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = (int)a4;
  v10 = 0;
  v9[0] = 4;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1, a3, a4);
  if ( v5 )
  {
    v6 = ExpWnfReadStateData((__int64)v5, 0, &v11, (struct _KLOCK_ENTRIES *)&v10, v9[0], (int *)v9);
    ExReleaseRundownProtection_0(v5 + 1);
    KeLeaveCriticalRegion();
    v7 = 0;
    if ( v6 < 0 )
    {
      v7 = v6;
    }
    if ( v7 >= 0 && v10 <= 2 )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
      PopEsMode = v10;
      PopReleaseRwLock((signed __int64 *)&PopEsLock);
      PopEsWorkItemSchedule(2);
    }
  }
  else
  {
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
