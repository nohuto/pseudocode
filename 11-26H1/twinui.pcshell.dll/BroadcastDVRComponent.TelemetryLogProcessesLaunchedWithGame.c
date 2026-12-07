/*
 * XREFs of ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
void BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame()
{
  int v0; // edi
  HSTRING **v1; // rdx
  HSTRING *v2; // rbx
  HSTRING *v3; // rsi
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v5; // r8
  const void *v6; // rcx
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  const WCHAR *v11; // rax
  const WCHAR *v12; // [rsp+30h] [rbp-78h] BYREF
  _QWORD Src[4]; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v14[2]; // [rsp+58h] [rbp-50h] BYREF
  _OWORD v15[2]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v0 = 0;
  LODWORD(v12) = 0;
  std::wstring::wstring((__int64)Src);
  v2 = *v1;
  v3 = v1[1];
  try
  {
    while ( v2 != v3 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*v2, 0LL);
      memset(v15, 0, sizeof(v15));
      v5 = std::_WChar_traits<wchar_t>::length((__int64)StringRawBuffer);
      std::wstring::_Construct<1,unsigned short const *>((char **)v15, v6, v5);
      v7 = std::_WChar_traits<wchar_t>::length((__int64)L";");
      v8 = std::wstring::append(v15, L";", v7);
      memset(v14, 0, sizeof(v14));
      std::wstring::_Take_contents(v14, (__int64)v8);
      v0 |= 1u;
      std::wstring::append(Src, v14);
      std::wstring::_Tidy_deallocate((__int64)v14);
      std::wstring::_Tidy_deallocate((__int64)v15);
      ++v2;
    }
    if ( (unsigned int)dword_1809281F0 > 5 && tlgKeywordOn((__int64)&dword_1809281F0, 0x400000000000LL) )
    {
      v11 = (const WCHAR *)Src;
      if ( Src[3] > 7uLL )
      {
        v11 = (const WCHAR *)Src[0];
      }
      v12 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v9,
        byte_180830E11,
        0LL,
        v10,
        &v12);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2257LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
  }
}
