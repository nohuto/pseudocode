/*
 * XREFs of PopWnfUserAwayPredictionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopUpdateSmartUserPresencePredictions
 */

__int64 __fastcall PopWnfUserAwayPredictionCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-10h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = a4;
  v7 = 0LL;
  v6 = 8;
  v4 = ExQueryWnfStateData(a1, &v8, (struct _KLOCK_ENTRIES *)&v7, (struct _KLOCK_ENTRIES *)&v6);
  if ( v4 >= 0 )
  {
    if ( v6 >= 8 )
    {
      PopAcquirePolicyLock();
      PopUpdateSmartUserPresencePredictions(v7, 3);
      PopReleasePolicyLock();
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
