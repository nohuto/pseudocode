/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1800A3B20
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800A3974 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800388A8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        struct tagPOINT *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, SID *, GUID *, __int64 *); // rdi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64 *, SID *, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, SID *, GUID *, __int64 *); // rdi
  unsigned int v10; // r9d
  int v11; // eax
  int v12; // edi
  LANGID UserDefaultUILanguage; // ax
  LONG v14; // eax
  LONG v15; // eax
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int128 v22; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v19 = 0LL;
    v5 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v3 = v5(v4, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v19);
    if ( v3 >= 0 )
    {
      v6 = v19;
      v21 = 0LL;
      v17 = 0LL;
      v7 = *(int (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v19 + 96LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      if ( v7(v6, &v21, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v17) >= 0
        || (v8 = v19,
            v9 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v19 + 72LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17),
            v3 = v9(v8, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v17),
            v3 >= 0) )
      {
        v22 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v17 + 64LL))(v17, 4LL, &v22);
        if ( v3 >= 0 )
        {
          v18 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            (const WCHAR *)L"DisplayToastAtBottom",
            v10,
            &v18);
          v11 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
          {
            v12 = 0;
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
            if ( UserDefaultUILanguage )
              v12 = IsBiDiLocale(UserDefaultUILanguage);
            _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v12 != 0);
            v11 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
          }
          if ( v11 == 1 )
            v14 = v22;
          else
            v14 = DWORD2(v22) - 1;
          a2->x = v14;
          if ( v18 )
            v15 = HIDWORD(v22) - 1;
          else
            v15 = DWORD1(v22);
          a2->y = v15;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
