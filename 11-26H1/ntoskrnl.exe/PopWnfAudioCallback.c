/*
 * XREFs of PopWnfAudioCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopAudioAccountingCallback
 *     PopGetDozeTimerSource
 *     PopPowerRequestNotifyAudioStateChanged
 *     PopReleasePolicyLock
 *     PopUpdateSmartUserPresencePredictions
 */

__int64 __fastcall PopWnfAudioCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v5; // rdi
  int v6; // eax
  int v7; // ebx
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h] BYREF

  v10 = (int)a4;
  v9 = 8;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1, a3, a4);
  if ( v5 )
  {
    v6 = ExpWnfReadStateData((__int64)v5, 0, &v10, (struct _KLOCK_ENTRIES *)&v11, v9, (int *)&v9);
    v7 = 0;
    if ( v6 < 0 )
    {
      v7 = v6;
    }
    ExReleaseRundownProtection_0(v5 + 1);
    KeLeaveCriticalRegion();
    if ( v7 >= 0 )
    {
      if ( v9 < 8 )
      {
        return 0;
      }
      else
      {
        PopAcquirePolicyLock();
        if ( (v11 & 2) != 0 )
        {
          byte_140F11E6D = 1;
          PopAudioAccountingCallback(1);
          if ( (unsigned int)PopGetDozeTimerSource() == 2 )
          {
            PopUpdateSmartUserPresencePredictions(0LL, 5);
          }
        }
        else
        {
          byte_140F11E6D = 0;
          PopAudioAccountingCallback(0);
        }
        PopPowerRequestNotifyAudioStateChanged(byte_140F11E6D);
        PopReleasePolicyLock();
      }
    }
  }
  else
  {
    KeLeaveCriticalRegion();
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v7;
}
