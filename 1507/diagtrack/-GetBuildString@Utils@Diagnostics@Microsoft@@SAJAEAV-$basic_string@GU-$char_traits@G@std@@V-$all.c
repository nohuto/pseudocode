/*
 * XREFs of ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0
 * Callers:
 *     ?SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007625C (-SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_string.c)
 *     ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458 (-SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEA.c)
 *     ?SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBUHeartBeatCounters@23@@Z @ 0x180076780 (-SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 *     ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC (-SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA.c)
 *     ?SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBULatencyDataCounters@23@@Z @ 0x180076C4C (-SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic.c)
 *     ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558 (-RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BCB90 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001C764 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18001C8E0 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::GetBuildString(void *a1)
{
  NTSTATUS Version; // eax
  void *v3; // rdx
  unsigned int v4; // r8d
  __int64 result; // rax
  wil *v6; // rcx
  int RegistryKeyString; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // r9
  unsigned __int64 v19; // r14
  _QWORD *v20; // rax
  int v21; // [rsp+20h] [rbp-1F8h] BYREF
  unsigned int v22; // [rsp+28h] [rbp-1F0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-1E8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-1D8h] BYREF
  _WORD *Src[2]; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+170h] [rbp-A8h]
  unsigned __int64 v27; // [rsp+178h] [rbp-A0h]
  void *v28[3]; // [rsp+180h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+198h] [rbp-80h]
  void *v30[3]; // [rsp+1A0h] [rbp-78h] BYREF
  unsigned __int64 v31; // [rsp+1B8h] [rbp-60h]
  void *v32[4]; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v23 = -2LL;
  try
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
      return wil::details::in1diag3::Return_NtStatusPreRelease(
               retaddr,
               v3,
               v4,
               (const char *)(unsigned int)Version,
               v21);
    v29 = 7LL;
    v28[2] = 0LL;
    LOWORD(v28[0]) = 0;
    RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                          (const WCHAR *)L"BuildLabEx",
                          v28);
    v8 = RegistryKeyString;
    if ( RegistryKeyString < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1410,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)(unsigned int)RegistryKeyString);
      if ( v29 >= 8 )
        operator delete(v28[0]);
      return v8;
    }
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(Src[0]) = 0;
    v9 = (_QWORD *)std::to_wstring(v30);
    std::wstring::append(Src, v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v31 >= 8 )
      operator delete(v30[0]);
    std::wstring::append(Src, (void *)L".");
    v10 = (_QWORD *)std::to_wstring(v30);
    std::wstring::append(Src, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v31 >= 8 )
      operator delete(v30[0]);
    std::wstring::append(Src, (void *)L".");
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                L"UBR",
                &v22) < 0 )
    {
      std::wstring::append(Src, v28, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_45:
      std::wstring::operator=(a1, Src);
      if ( v27 >= 8 )
        operator delete(Src[0]);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(Src[0]) = 0;
      if ( v29 >= 8 )
        operator delete(v28[0]);
      return 0LL;
    }
    LOWORD(v21) = 46;
    v11 = std::wstring::find(v28, &v21, 0LL, 1LL);
    if ( v11 == -1 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1423,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)0x8000FFFFLL);
      if ( v27 >= 8 )
        operator delete(Src[0]);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(Src[0]) = 0;
      if ( v29 >= 8 )
        operator delete(v28[0]);
      result = 2147549183LL;
    }
    else
    {
      LOWORD(v21) = 46;
      v13 = v11 + 1;
      v14 = std::wstring::find(v28, &v21, v11 + 1, v12);
      v16 = v14;
      if ( v14 == -1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1426,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x8000FFFFLL);
        if ( v27 >= 8 )
          operator delete(Src[0]);
        v27 = 7LL;
        v26 = 0LL;
        LOWORD(Src[0]) = 0;
        if ( v29 >= 8 )
          operator delete(v28[0]);
        result = 2147549183LL;
      }
      else
      {
        LOWORD(v21) = 46;
        v17 = std::wstring::find(v28, &v21, v14 + 1, v15);
        if ( v17 == -1 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1429,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8000FFFFLL);
          if ( v27 >= 8 )
            operator delete(Src[0]);
          v27 = 7LL;
          v26 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( v29 >= 8 )
            operator delete(v28[0]);
          result = 2147549183LL;
        }
        else
        {
          LOWORD(v21) = 46;
          v19 = std::wstring::find(v28, &v21, v17 + 1, v18);
          if ( v19 != -1LL )
          {
            std::wstring::append(Src, v28, 0LL, v13);
            v20 = (_QWORD *)std::to_wstring(v32);
            std::wstring::append(Src, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v32[3] >= (void *)8 )
              operator delete(v32[0]);
            v31 = 7LL;
            v30[2] = 0LL;
            LOWORD(v30[0]) = 0;
            if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                        L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                        (const WCHAR *)L"BuildBranch",
                        v30) >= 0 )
            {
              std::wstring::append(Src, v28, v16, v17 - v16 + 1);
              std::wstring::append(Src, v30, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::wstring::append(Src, v28, v19, 0xFFFFFFFFFFFFFFFFuLL);
            }
            else
            {
              std::wstring::append(Src, v28, v16, 0xFFFFFFFFFFFFFFFFuLL);
            }
            if ( v31 >= 8 )
              operator delete(v30[0]);
            goto LABEL_45;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x142C,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8000FFFFLL);
          if ( v27 >= 8 )
            operator delete(Src[0]);
          v27 = 7LL;
          v26 = 0LL;
          LOWORD(Src[0]) = 0;
          if ( v29 >= 8 )
            operator delete(v28[0]);
          result = 2147549183LL;
        }
      }
    }
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1442,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v22);
    return v22;
  }
  return result;
}
