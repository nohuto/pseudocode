/*
 * XREFs of ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800402BC
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180029DB8 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18003A054 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180048204 (-RefreshAndSetManifestAndSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char v2; // r15
  unsigned __int64 *v3; // rdi
  const WCHAR *v4; // rcx
  HANDLE v5; // rsi
  HANDLE v6; // rcx
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  unsigned __int64 *v9; // rdx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  LSTATUS v12; // esi
  signed int v13; // eax
  unsigned __int64 v14; // rcx
  LSTATUS v15; // eax
  signed int v16; // ecx
  LSTATUS v17; // eax
  signed int v18; // ecx
  bool v19; // sf
  unsigned __int64 *v20; // rcx
  unsigned __int64 *v21; // rdx
  char v22; // si
  DWORD active; // eax
  LONG lPeriod[2]; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v38[2]; // [rsp+B8h] [rbp-50h] BYREF
  LPCWSTR lpPathName[3]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v40; // [rsp+E0h] [rbp-28h]
  void *v41[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v42; // [rsp+100h] [rbp-8h]
  unsigned __int16 v43[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v44; // [rsp+118h] [rbp+10h]
  unsigned __int64 v45; // [rsp+120h] [rbp+18h]

  v38[1] = -2LL;
  v2 = 0;
  lPeriod[1] = 0;
  v33 = *((_QWORD *)this + 9);
  v3 = (unsigned __int64 *)((char *)this + 808);
  std::vector<void *>::push_back((unsigned __int64 *)this + 101, &v33);
  v40 = 7LL;
  lpPathName[2] = 0LL;
  LOWORD(lpPathName[0]) = 0;
  std::wstring::assign((void **)lpPathName, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\Sideload", 0x2AuLL);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( v40 >= 8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  v6 = (HANDLE)*((_QWORD *)this + 27);
  if ( v5 != v6 )
  {
    if ( v6 != (HANDLE)-1LL )
    {
      if ( !FindCloseChangeNotification(v6) )
      {
        LastError = GetLastError();
        v8 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v8 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
        __debugbreak();
      }
      *((_QWORD *)this + 27) = -1LL;
    }
    *((_QWORD *)this + 27) = v5;
  }
  if ( *((_QWORD *)this + 27) == -1LL )
  {
    v29 = 0LL;
    v9 = (unsigned __int64 *)&v29;
  }
  else
  {
    v35 = *((_QWORD *)this + 27);
    v9 = (unsigned __int64 *)&v35;
  }
  std::vector<void *>::push_back(v3, v9);
  *((_DWORD *)this + 216) = 1;
  v10 = (HKEY)*((_QWORD *)this + 31);
  if ( v10 )
  {
    v11 = RegCloseKey(v10);
    v12 = v11;
    if ( v11 )
      SetLastError(v11);
    if ( v12 )
    {
      v13 = GetLastError();
      v14 = (unsigned __int16)v13 | 0x80070000;
      if ( v13 <= 0 )
        v14 = (unsigned int)v13;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
      __debugbreak();
    }
    *((_QWORD *)this + 31) = 0LL;
  }
  v15 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\PerfTrack\\TraceState",
          0,
          0x80000000,
          (PHKEY)this + 31);
  v16 = (unsigned __int16)v15 | 0x80070000;
  if ( v15 <= 0 )
    v16 = v15;
  if ( v16 < 0 )
  {
    v37 = 0LL;
    v21 = (unsigned __int64 *)&v37;
    v20 = v3;
  }
  else
  {
    v17 = RegNotifyChangeKeyValue(*((HKEY *)this + 31), 0, 5u, *((HANDLE *)this + 23), 1);
    v18 = (unsigned __int16)v17 | 0x80070000;
    if ( v17 <= 0 )
      v18 = v17;
    v19 = v18 < 0;
    v20 = v3;
    if ( v19 )
    {
      v31 = 0LL;
      v21 = (unsigned __int64 *)&v31;
    }
    else
    {
      v38[0] = *((_QWORD *)this + 23);
      v21 = v38;
    }
  }
  std::vector<void *>::push_back(v20, v21);
  *((_DWORD *)this + 217) = 2;
  v26 = *((_QWORD *)this + 29);
  std::vector<void *>::push_back(v3, &v26);
  *((_DWORD *)this + 218) = 3;
  lPeriod[0] = *(_DWORD *)qword_180143758;
  v42 = 7LL;
  v41[2] = 0LL;
  LOWORD(v41[0]) = 0;
  std::wstring::assign(v41, (char *)L"HeartBeatIntervalMS", 0x13uLL);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v41, lPeriod);
  if ( v42 >= 8 )
    operator delete(v41[0]);
  DueTime.QuadPart = 0LL;
  SetWaitableTimerEx(*((HANDLE *)this + 29), &DueTime, lPeriod[0], 0LL, 0LL, 0LL, 0x7D0u);
  if ( *((_BYTE *)this + 536)
    || (v45 = 7LL,
        v44 = 0LL,
        v43[0] = 0,
        std::wstring::assign((void **)v43, (char *)L"TelemetryServiceDisabled", 0x18uLL),
        v2 = 1,
        lPeriod[1] = 1,
        v22 = 1,
        Microsoft::Diagnostics::Utils::IsTestHookEnabled(v43)) )
  {
    v22 = 0;
  }
  if ( (v2 & 1) != 0 && v45 >= 8 )
    operator delete(*(void **)v43);
  if ( v22 )
  {
    Microsoft::Diagnostics::CScenarioManager::RefreshAndSetManifestAndSettingsTimer(this, 1);
    v36 = *((_QWORD *)this + 75);
    std::vector<void *>::push_back(v3, &v36);
    *((_DWORD *)this + 219) = 4;
    v27 = *((_QWORD *)this + 77);
    std::vector<void *>::push_back(v3, &v27);
    *((_DWORD *)this + 220) = 5;
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(qword_180143780, *((void **)this + 75), 1);
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(qword_180143780, *((void **)this + 77), 1);
  }
  else
  {
    v28 = 0LL;
    std::vector<void *>::push_back(v3, &v28);
    *((_DWORD *)this + 219) = 4;
    v30 = 0LL;
    std::vector<void *>::push_back(v3, &v30);
    *((_DWORD *)this + 220) = 5;
  }
  if ( *((_QWORD *)this + 15) )
  {
    v32 = *((_QWORD *)this + 15);
    std::vector<void *>::push_back(v3, &v32);
    active = WTSGetActiveConsoleSessionId();
    if ( active != -1 )
    {
      _InterlockedExchange((volatile __int32 *)this + 193, active);
      SetEvent(*((HANDLE *)this + 15));
    }
  }
  else
  {
    v34 = 0LL;
    std::vector<void *>::push_back(v3, &v34);
  }
  *((_DWORD *)this + 221) = 6;
  if ( v40 >= 8 )
    operator delete((void *)lpPathName[0]);
}
