/*
 * XREFs of ?_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z @ 0x1801E977C
 * Callers:
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8A20 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ClearMRU@StartStoreMFUApps@Start@SystemSettings@@AEAAXXZ @ 0x1801E92C8 (-_ClearMRU@StartStoreMFUApps@Start@SystemSettings@@AEAAXXZ.c)
 *     SHRegSetBOOLW @ 0x1801F7B0C (SHRegSetBOOLW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Start::StartStoreMFUApps::_TrackPrograms(
        SystemSettings::Start::StartStoreMFUApps *this,
        unsigned __int8 a2)
{
  unsigned int v3; // r14d
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  LPVOID v7; // rdi
  int v8; // eax
  SystemSettings::Start::StartStoreMFUApps *v9; // rcx
  int v10; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  SystemSettings::Start::StartStoreMFUApps *v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF

  v15 = this;
  v13 = -2LL;
  v3 = a2;
  v4 = SHRegSetBOOLW(
         -2147483647LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_TrackProgs",
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v15 = 0LL;
      v7 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, SystemSettings::Start::StartStoreMFUApps **))(*(_QWORD *)v7 + 24LL))(
             v7,
             &IID_IShellUserAssist,
             &GUID_1f052fa3_7a76_4bec_96c4_e865cf1b55f1,
             &v15);
      v5 = v8;
      if ( v8 >= 0 )
      {
        if ( !a2 )
        {
          SystemSettings::Start::StartStoreMFUApps::_ClearMRU(v9);
          if ( (*(int (__fastcall **)(SystemSettings::Start::StartStoreMFUApps *, void *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 &UAIID_APPLICATIONS) >= 0
            && (*(int (__fastcall **)(SystemSettings::Start::StartStoreMFUApps *, void *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 &UAIID_SHORTCUTS) >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            SHSetValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
              L"StartMenu_Start_Time",
              3u,
              &SystemTimeAsFileTime,
              8u);
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            v10 = (**(__int64 (__fastcall ***)(SystemSettings::Start::StartStoreMFUApps *, GUID *, __int64 *))v15)(
                    v15,
                    &GUID_49b36d57_5fd2_45a7_981b_06028d577a47,
                    &v16);
            if ( v10 >= 0 )
              (*(void (__fastcall **)(__int64, void *, __int64, const WCHAR *, _DWORD))(*(_QWORD *)v16 + 24LL))(
                v16,
                &UAIID_AUTOMATIC,
                3LL,
                &pszDefault,
                0);
            else
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x158,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
                (const char *)(unsigned int)v10);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
        }
        (*(void (__fastcall **)(SystemSettings::Start::StartStoreMFUApps *, void *, _QWORD))(*(_QWORD *)v15 + 24LL))(
          v15,
          &UAIID_APPLICATIONS,
          v3);
        (*(void (__fastcall **)(SystemSettings::Start::StartStoreMFUApps *, void *, _QWORD))(*(_QWORD *)v15 + 24LL))(
          v15,
          &UAIID_SHORTCUTS,
          v3);
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          331LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        329LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      327LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
