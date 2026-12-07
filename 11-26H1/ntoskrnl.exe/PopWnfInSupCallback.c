/*
 * XREFs of PopWnfInSupCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     memcmp
 *     PopAcquireRwLockExclusive
 *     PopEvaluatePowerButtonSuppressionState
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopWnfInSupCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // ebx
  const void *v6; // r9
  int v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = a4;
  v8 = 0;
  v9 = 0;
  v5 = -1073741811;
  if ( SSHSupportIsPlatformAoAc() )
  {
    if ( !memcmp(v6, &WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX, 8uLL) )
    {
      v8 = 4;
      v5 = ExQueryWnfStateData(a1, &v10, (struct _KLOCK_ENTRIES *)&v9, (struct _KLOCK_ENTRIES *)&v8);
      if ( v5 >= 0 )
      {
        if ( v8 == 4 )
        {
          PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerButtonSuppressionLock);
          dword_140F0E458 = v9;
          return (unsigned int)PopEvaluatePowerButtonSuppressionState();
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v5;
}
