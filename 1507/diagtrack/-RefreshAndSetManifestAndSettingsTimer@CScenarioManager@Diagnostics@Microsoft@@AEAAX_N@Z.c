/*
 * XREFs of ?RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180048204
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800402BC (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180048110 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F5F0 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_18000F5F0.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180029D34 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180051314 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioManager::RefreshAndSetManifestAndSettingsTimer(void **this, char a2)
{
  _QWORD *v4; // rbx
  unsigned __int64 FileTimeAsULL; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  int *v8; // rax
  int v9; // ecx
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned int *v14; // rcx
  unsigned int *v15; // rcx
  char IsTestHookEnabled; // bl
  const wchar_t *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r9
  unsigned int v22; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-55h] BYREF
  int v24; // [rsp+40h] [rbp-51h] BYREF
  int v25; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v26; // [rsp+48h] [rbp-49h]
  wchar_t *String[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-29h]
  void *pData; // [rsp+78h] [rbp-19h] BYREF
  int v30; // [rsp+80h] [rbp-11h]
  int v31; // [rsp+84h] [rbp-Dh]
  __int64 v32; // [rsp+88h] [rbp-9h]
  unsigned __int64 v33; // [rsp+90h] [rbp-1h]
  int *v34; // [rsp+98h] [rbp+7h]
  __int64 v35; // [rsp+A0h] [rbp+Fh]
  unsigned int *v36; // [rsp+A8h] [rbp+17h]
  __int64 v37; // [rsp+B0h] [rbp+1Fh]

  v26 = -2LL;
  v24 = 900000;
  v4 = pv;
  FileTimeAsULL = (unsigned __int64)Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v6 = v4[40];
  if ( FileTimeAsULL < v6 )
    v7 = (v6 - FileTimeAsULL) / 0x2710;
  else
    LODWORD(v7) = 0;
  v23 = v7;
  v8 = &v24;
  if ( (unsigned int)v7 >= 0xDBBA0 )
    v8 = (int *)&v23;
  v9 = *v8;
  v25 = *v8;
  if ( a2 )
    v9 = 0;
  LODWORD(pData) = v9;
  HIDWORD(pData) = a2 == 0 ? 0x112A880 : 0;
  v30 = 86400000;
  v31 = -1;
  LODWORD(v32) = -1;
  HIDWORD(v32) = a2 == 0 ? 0xDBBA0 : 0;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"CriticalSettingsDownload",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData,
    0);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    qword_180143780,
    this[77],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData);
  v10 = pv;
  v11 = (unsigned __int64)Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v12 = v10[41];
  if ( v11 < v12 )
    v13 = (v12 - v11) / 0x2710;
  else
    LODWORD(v13) = 0;
  v23 = v13;
  v22 = *((_DWORD *)this + 126);
  v14 = &v23;
  if ( (unsigned int)v13 >= v22 )
    v14 = &v22;
  v23 = *v14;
  v15 = (unsigned int *)&v24;
  if ( v23 >= 0xDBBA0 )
    v15 = &v23;
  v22 = *v15;
  v28 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(pData) = 0;
  std::wstring::assign(&pData, (char *)L"ManifestRefreshIntervalMilliseconds", 0x23uLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(&pData, (__int64)String);
  if ( v33 >= 8 )
    operator delete(pData);
  if ( IsTestHookEnabled )
  {
    v17 = (const wchar_t *)String;
    if ( v28 >= 8 )
      v17 = String[0];
    v18 = _wcstoui64(v17, 0LL, 0);
    v22 = v18;
  }
  else
  {
    v18 = v22;
  }
  if ( a2 )
    v18 = 0;
  LODWORD(pData) = v18;
  HIDWORD(pData) = -(a2 == 0);
  v30 = -1;
  v31 = -1;
  LODWORD(v32) = -1;
  HIDWORD(v32) = HIDWORD(pData) & 0xDBBA0;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"NormalSettingsDownload",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData,
    0);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    qword_180143780,
    this[75],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData);
  v19 = v22;
  if ( a2 )
    v19 = 0;
  LODWORD(pData) = v19;
  HIDWORD(pData) = -(a2 == 0);
  v30 = -1;
  v31 = -1;
  LODWORD(v32) = -1;
  HIDWORD(v32) = HIDWORD(pData) & 0xDBBA0;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"ManifestRefresh",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData,
    0);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    qword_180143780,
    this[79],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData);
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x100000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v34 = &v25;
    v35 = 4LL;
    v36 = &v22;
    v37 = 4LL;
    TlgWrite(v20, &unk_18011131A, (LPCGUID)0x100000, v21, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  if ( v28 >= 8 )
    operator delete(String[0]);
}
