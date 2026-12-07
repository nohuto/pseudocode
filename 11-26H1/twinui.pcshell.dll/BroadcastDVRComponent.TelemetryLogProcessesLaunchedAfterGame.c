/*
 * XREFs of ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
void BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame()
{
  HSTRING **v0; // rdx
  HSTRING *v1; // rbx
  HSTRING *v2; // rdi
  PCWSTR StringRawBuffer; // rdx
  __int64 v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // rax
  const WCHAR *v9; // [rsp+30h] [rbp-78h] BYREF
  _QWORD Src[4]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v12[32]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  std::wstring::wstring((__int64)Src);
  v1 = *v0;
  v2 = v0[1];
  try
  {
    while ( v1 != v2 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*v1, 0LL);
      v4 = std::wstring::wstring((__int64)v12, (__int64)StringRawBuffer);
      v5 = (_QWORD *)std::operator+<unsigned short>((__int64)v11, v4, (__int64)L";");
      std::wstring::append(Src, v5);
      std::wstring::_Tidy_deallocate((__int64)v11);
      std::wstring::_Tidy_deallocate((__int64)v12);
      ++v1;
    }
    if ( (unsigned int)dword_1809281F0 > 5 && tlgKeywordOn((__int64)&dword_1809281F0, 0x400000000000LL) )
    {
      v8 = (const WCHAR *)Src;
      if ( Src[3] > 7uLL )
      {
        v8 = (const WCHAR *)Src[0];
      }
      v9 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v6,
        byte_180830DC8,
        0LL,
        v7,
        &v9);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2236LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
  }
}
