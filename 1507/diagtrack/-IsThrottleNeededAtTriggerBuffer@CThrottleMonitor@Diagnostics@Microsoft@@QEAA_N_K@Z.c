/*
 * XREFs of ?IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18002E244
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18005CD94 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CThrottleMonitor::IsThrottleNeededAtTriggerBuffer(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        unsigned __int64 a2)
{
  unsigned __int16 v3; // cx
  unsigned __int64 v4; // r10
  int v6; // [rsp+38h] [rbp-20h]

  v3 = *((_WORD *)this + 2684);
  if ( v3 > 1u )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 668) + 8LL * (v3 - 2));
    if ( a2 < v4 )
    {
      v6 = v3;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        &GUID_NULL,
        &GUID_NULL,
        11LL,
        600LL,
        0,
        1,
        L"Throttle buffer recover at Trigger Buffer. Index: %hu, Th: %llu, Count: %Iu",
        v6,
        v4,
        a2);
      --*((_WORD *)this + 2684);
      return 0;
    }
  }
  return v3 < (unsigned __int64)((__int64)(*((_QWORD *)this + 669) - *((_QWORD *)this + 668)) >> 3)
      && a2 >= *(_QWORD *)(*((_QWORD *)this + 668) + 8LL * v3);
}
