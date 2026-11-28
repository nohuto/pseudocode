/*
 * XREFs of ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001EDA0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180017F5C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180017F5C.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028D40 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x18004DCC4 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004DD48 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadLatest(__int64 a1, int a2)
{
  char v4; // si
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int Ticket; // eax
  int v8; // eax
  char v9; // si
  int v10; // eax
  void **v11; // rdi
  void **i; // rbx
  _QWORD *j; // rbx
  _QWORD *v14; // r8
  int v15; // eax
  char **v16; // rdi
  char *v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r13
  __int64 v20; // r9
  void **v21; // r8
  void **v22; // rdx
  int v23; // eax
  int v25; // [rsp+38h] [rbp-D0h]
  char v26; // [rsp+38h] [rbp-D0h]
  int v27; // [rsp+38h] [rbp-D0h]
  __int16 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME FileTimeAsULL; // [rsp+68h] [rbp-A0h] BYREF
  int v31[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  void *v34[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v36; // [rsp+A8h] [rbp-60h]
  void **v37; // [rsp+B0h] [rbp-58h] BYREF
  char v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v40; // [rsp+C8h] [rbp-40h]
  void *v41[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v42; // [rsp+E8h] [rbp-20h]
  _BYTE v43[48]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v33 = -2LL;
  v4 = 0;
  LOBYTE(v28) = 0;
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v43,
    qword_180143798,
    L"SettingsManager",
    1);
  v5 = (_QWORD *)(a1 + 288);
  *(_QWORD *)(a1 + 304) = 0LL;
  if ( *(_QWORD *)(a1 + 312) >= 8uLL )
    v5 = (_QWORD *)*v5;
  *(_WORD *)v5 = 0;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(v34[0]) = 0;
  Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(v6, v34);
  if ( Ticket < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)Ticket);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    *(_QWORD *)(a1 + 320) = -1LL;
    v26 = 1;
    v8 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
           a1,
           L"utc",
           L"app",
           0LL,
           &FileTimeAsULL,
           1,
           v26,
           v34,
           &v28);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x90,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8);
    v9 = v28;
    LOBYTE(v27) = 1;
    v10 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
            a1,
            L"telemetry",
            L"ASM-WindowsDefault",
            0LL,
            &FileTimeAsULL,
            1,
            v27,
            v34,
            &v28);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v10);
    v4 = v28 | v9;
  }
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    *(_QWORD *)(a1 + 328) = -1LL;
    *(_OWORD *)v31 = 0LL;
    v32 = 0LL;
    v37 = (void **)(a1 + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    v38 = 1;
    v11 = *(void ***)(a1 + 72);
    for ( i = (void **)*v11; i != v11; i = (void **)*i )
      std::vector<std::wstring>::push_back(v31, i + 2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    for ( j = *(_QWORD **)v31; j != *(_QWORD **)&v31[2]; j += 4 )
    {
      if ( j[3] < 8uLL )
        v14 = j;
      else
        v14 = (_QWORD *)*j;
      LOBYTE(v25) = 0;
      v15 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
              a1,
              L"telemetry",
              v14,
              0LL,
              &FileTimeAsULL,
              0,
              v25,
              v34,
              &v28);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC2,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v15);
      v4 |= v28;
    }
    v16 = *(char ***)(a1 + 424);
    v17 = *v16;
    if ( *v16 != (char *)v16 )
    {
      LOWORD(v29) = 46;
      do
      {
        v18 = std::wstring::find(v17 + 16, &v29, 0LL, 1uLL);
        v19 = v18;
        if ( v18 < *((_QWORD *)v17 + 4) )
        {
          std::wstring::substr((void **)v17 + 2, (__int64)v41, 0LL, v18);
          std::wstring::substr((void **)v17 + 2, (__int64)&v37, v19 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          v21 = (void **)&v37;
          if ( v40 >= 8 )
            v21 = v37;
          v22 = v41;
          if ( v42 >= 8 )
            v22 = (void **)v41[0];
          LOBYTE(v25) = 0;
          LOBYTE(v20) = 1;
          v23 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
                  a1,
                  v22,
                  v21,
                  v20,
                  &FileTimeAsULL,
                  0,
                  v25,
                  v34,
                  &v28);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xCF,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v23);
          v4 |= v28;
          if ( v40 >= 8 )
            operator delete(v37);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(v37) = 0;
          if ( v42 >= 8 )
            operator delete(v41[0]);
        }
        v17 = *(char **)v17;
      }
      while ( v17 != (char *)v16 );
    }
    std::vector<std::wstring>::~vector<std::wstring>((__int64)v31);
  }
  if ( v36 >= 8 )
    operator delete(v34[0]);
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(v34[0]) = 0;
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v43);
  return v4;
}
