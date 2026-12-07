/*
 * XREFs of PopWnfFullscreenVideoCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PoFxSendSystemLatencyUpdate
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PopWnfFullscreenVideoCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v5; // rdi
  int v6; // ebx
  int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h] BYREF

  v10 = (int)a4;
  v9 = 8;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1, a3, a4);
  if ( !v5 )
  {
    KeLeaveCriticalRegion();
    return (unsigned int)-1073741772;
  }
  v7 = ExpWnfReadStateData((__int64)v5, 0, &v10, (struct _KLOCK_ENTRIES *)&v11, v9, (int *)&v9);
  v6 = 0;
  if ( v7 < 0 )
  {
    v6 = v7;
  }
  ExReleaseRundownProtection_0(v5 + 1);
  KeLeaveCriticalRegion();
  if ( v6 >= 0 )
  {
    if ( v9 < 8 )
    {
      return 0;
    }
    PpmAcquireLock(&PopFxSystemLatencyLock);
    if ( byte_140F11E6E )
    {
      if ( (v11 & 2) == 0 )
      {
        byte_140F11E6E = 0;
        goto LABEL_13;
      }
    }
    else if ( (v11 & 2) != 0 )
    {
      byte_140F11E6E = 1;
LABEL_13:
      PoFxSendSystemLatencyUpdate();
    }
    PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
  }
  return (unsigned int)v6;
}
