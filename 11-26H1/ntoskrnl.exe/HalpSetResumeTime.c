/*
 * XREFs of HalpSetResumeTime
 * Callers:
 *     HalpEfiInitializeOnResume
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpQueryVirtualRtc
 *     HalpSetVirtualRtc
 *     PsGetCurrentServerSiloGlobals
 *     RtlULongLongMult
 */

void __fastcall HalpSetResumeTime(_QWORD *a1, int a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r10
  ULONGLONG v4; // rcx
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  ULONGLONG pullResult; // [rsp+58h] [rbp+20h] BYREF

  v5[0] = 0LL;
  v6 = 0LL;
  pullResult = 0LL;
  if ( a2 )
  {
    if ( HalpResumeFromHibernate )
    {
      if ( a2 == 1 )
      {
        if ( (HalpResumeFlags & 1) == 0 && HalpResumeTime )
        {
          if ( (HalpResumeFlags & 2) == 0 && !ExpRealTimeIsUniversal )
          {
            HalpResumeTime += *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
          }
          v2 = guard_dispatch_icall_no_overrides((__int64)&v6);
          if ( RtlULongLongMult(v2 - HalpTimeStampAtResume, 0x989680uLL, &pullResult) >= 0 )
          {
            v4 = pullResult / v6;
          }
          else
          {
            v4 = 10000000 * (v3 / v6) + 10000000 * (v3 % v6) / v6;
          }
          HalpResumeTime += v4;
        }
      }
      else if ( a2 == 2 )
      {
        if ( (HalpResumeFlags & 1) != 0 || !HalpResumeTime || HalpQueryVirtualRtc(v5, 0LL) && HalpResumeTime < v5[0] )
        {
          HalpVrtcTimeStale = 1;
        }
        else
        {
          HalpSetVirtualRtc((ULONGLONG *)&HalpResumeTime);
          HalpResumeTime = 0LL;
        }
      }
    }
  }
  else if ( a1 )
  {
    HalpResumeTime = a1[15];
    HalpTimeStampAtResume = a1[16];
    HalpResumeFlags = a1[17];
  }
}
