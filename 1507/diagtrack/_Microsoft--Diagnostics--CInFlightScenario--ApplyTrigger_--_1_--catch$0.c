/*
 * XREFs of _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch$0 @ 0x1800E69FF
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch_0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 136) + 4LL) == -2017128423 )
  {
    v2 = *(_QWORD *)(a2 + 80);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 48) + 32LL))(*(_QWORD *)(v2 + 48));
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      v3,
      v2,
      0x17u,
      0x384u,
      0x57u,
      3u,
      L"Scenario has an invalid filter.");
  }
  return &loc_18006D6A4;
}
