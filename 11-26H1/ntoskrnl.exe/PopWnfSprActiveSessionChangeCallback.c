/*
 * XREFs of PopWnfSprActiveSessionChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetPowerSettingValue
 */

__int64 __fastcall PopWnfSprActiveSessionChangeCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  int v6; // eax
  int v7; // edi
  unsigned int v9; // ebx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  __int128 Src; // [rsp+40h] [rbp-20h] BYREF
  char v13; // [rsp+50h] [rbp-10h]

  v11 = (int)a4;
  v13 = 0;
  Src = 0LL;
  v10 = 20;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1, a3, a4);
  if ( v5 )
  {
    v6 = ExpWnfReadStateData((__int64)v5, 0, &v11, (struct _KLOCK_ENTRIES *)&Src, v10, (int *)&v10);
    v7 = 0;
    if ( v6 < 0 )
    {
      v7 = v6;
    }
    ExReleaseRundownProtection_0(v5 + 1);
    KeLeaveCriticalRegion();
    if ( v7 >= 0 && v10 == 20 )
    {
      PopAcquirePolicyLock();
      v9 = v10;
      PopSetPowerSettingValue(&GUID_SPR_ACTIVE_SESSION_CHANGE, -1, 0, v10, &Src);
      PopSetPowerSettingValue(&GUID_SPR_ACTIVE_SESSION_CHANGE, -1, 1, v9, &Src);
      PopReleasePolicyLock();
    }
  }
  else
  {
    v7 = -1073741772;
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v7;
}
