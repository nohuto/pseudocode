/*
 * XREFs of ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001F194 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F200 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180048BF4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@VIForwarder.c)
 *     Template_q @ 0x18004CBAC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18004CC14 (TemplateEventDescriptor.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z @ 0x18008EF10 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateRules(HANDLE *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  __int64 v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // esi
  char v8; // bl
  int ScenariosFromXmlImpl; // eax
  EVENT_DATA_DESCRIPTOR *pData; // rax
  const void *v11; // rdx
  int updated; // eax
  int v13; // ebx
  void *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+78h] [rbp-90h]
  char v28; // [rsp+80h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-80h]
  void *v30[4]; // [rsp+90h] [rbp-78h] BYREF
  char v31; // [rsp+B0h] [rbp-58h] BYREF
  char v32; // [rsp+D0h] [rbp-38h] BYREF
  char v33[32]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v29 = -2LL;
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v22, 1);
  v2 = (_RTL_CRITICAL_SECTION *)(this + 32);
  v27 = (_RTL_CRITICAL_SECTION *)(this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 32));
  v28 = 1;
  Microsoft::Diagnostics::CScenarioManager::ClearRules((Microsoft::Diagnostics::CScenarioManager *)this);
  Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk((Microsoft::Diagnostics::CSettingsManager *)pv);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ScenarioManager_LoadingScenariosStart);
  v7 = 0;
  v8 = v22;
  if ( HIBYTE(word_1801437A7) )
  {
    if ( (unsigned int)dword_180143610 <= 4
      || (qword_180143620 & 0x10000) == 0
      || (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) != hProvider )
    {
      goto LABEL_16;
    }
    pData = (EVENT_DATA_DESCRIPTOR *)&v31;
    v11 = &unk_180111643;
LABEL_15:
    TlgWrite(v4, v11, v5, v6, 2u, pData);
    goto LABEL_16;
  }
  if ( (v22 & 0x10) == 0 )
  {
    if ( (unsigned int)dword_180143610 <= 4
      || (qword_180143620 & 0x10000) == 0
      || (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) != hProvider )
    {
      goto LABEL_16;
    }
    pData = (EVENT_DATA_DESCRIPTOR *)&v32;
    v11 = &unk_18011168A;
    goto LABEL_15;
  }
  ScenariosFromXmlImpl = Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl((Microsoft::Diagnostics::CScenarioManager *)this);
  v7 = ScenariosFromXmlImpl;
  if ( ScenariosFromXmlImpl < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      431LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)ScenariosFromXmlImpl);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      0LL,
      400LL,
      v7,
      3,
      L"Failed to update rules");
  }
LABEL_16:
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    Template_q(v4, v3, v7);
  if ( (v8 & 1) != 0 || (v8 & 8) != 0 )
  {
    updated = Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings((Microsoft::Diagnostics::CScenarioManager *)this);
    v13 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        466LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)updated);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        &GUID_NULL,
        &GUID_NULL,
        0LL,
        400LL,
        v13,
        3,
        L"Failed to update forwarders from settings");
    }
  }
  else if ( (unsigned int)dword_180143610 > 4
         && (qword_180143620 & 0x10000) != 0
         && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    TlgWrite(v4, &unk_180111601, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v33);
  }
  v14 = operator new(0x170uLL);
  v26 = (__int64)v14;
  if ( v14 )
    v15 = Microsoft::Diagnostics::CETWTrigger::CETWTrigger(v14, &unk_1800FAA00, 0LL);
  else
    v15 = 0LL;
  v26 = v15;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v24);
  v16 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v15 + 40LL))(v15, v30);
  v17 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[](this + 37, v16);
  v23 = 0LL;
  v18 = v25;
  v19 = v24;
  if ( v25 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    v2 = v27;
  }
  std::_Ptr_base<CHttpRequest>::_Reset0(&v23, v19, v18);
  v20 = *((_QWORD *)&v23 + 1);
  *((_QWORD *)&v23 + 1) = v17[1];
  v17[1] = v20;
  v21 = v23;
  *(_QWORD *)&v23 = *v17;
  *v17 = v21;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v23);
  if ( v30[3] >= (void *)8 )
    operator delete(v30[0]);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v24);
  (**(void (__fastcall ***)(__int64, __int64))v15)(v15, 1LL);
  LeaveCriticalSection(v2);
  SetEvent(this[11]);
  SetEvent(this[13]);
  SetEvent(this[19]);
}
