/*
 * XREFs of PfSnStartTraceTimer
 * Callers:
 *     PfSnBeginScenario
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetCoalescableTimer
 *     KiSetTimerEx
 */

__int64 __fastcall PfSnStartTraceTimer(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  LARGE_INTEGER *v2; // rbx
  unsigned int v3; // edi
  KSPIN_LOCK *p_QuadPart; // rbp
  KIRQL v5; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v7; // rcx
  LARGE_INTEGER v8; // r9
  char v9; // al
  struct _KDPC *Dpc; // [rsp+20h] [rbp-48h]

  v1 = a1 + 45;
  v2 = (LARGE_INTEGER *)a1;
  if ( ExAcquireRundownProtection_0(a1 + 45) )
  {
    p_QuadPart = (KSPIN_LOCK *)&v2[34].QuadPart;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v2[34].QuadPart);
    if ( (v2[35].LowPart & 2) != 0 )
    {
      v3 = -1073741431;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline();
      Dpc = (struct _KDPC *)&v2[26];
      v7 = (_KTIMER *)&v2[17];
      if ( IsEnabledDeviceUsageNoInline )
      {
        v8.QuadPart = -v2[25].QuadPart;
        if ( v2[25].QuadPart > 0 )
        {
          v8 = v2[25];
        }
        v9 = KeSetCoalescableTimer(v7, v2[25], 0, v8.QuadPart / 0x186A0uLL, Dpc);
      }
      else
      {
        v9 = KiSetTimerEx((unsigned __int64)v7, v2[25].QuadPart, 0, 0, (__int64)Dpc);
      }
      if ( v9 )
      {
        v3 = -1073741595;
      }
      else
      {
        v2[35].LowPart |= 1u;
        v2 = 0LL;
        v3 = 0;
      }
    }
    KeReleaseSpinLock(p_QuadPart, v5);
    if ( v2 )
    {
      ExReleaseRundownProtection_0(v1);
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v3;
}
