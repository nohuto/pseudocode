/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1801F0070
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801F04A8 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        struct tagPOINT *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  unsigned int v7; // r9d
  int v8; // eax
  LANGID UserDefaultUILanguage; // ax
  bool v10; // zf
  __int32 v11; // eax
  LONG v12; // eax
  LONG v13; // eax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v20[4]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v16);
    if ( v3 >= 0 )
    {
      v5 = v16;
      v19 = 0LL;
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
             v5,
             &v19,
             &SID_ImmersiveLayout,
             &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
             &v15) >= 0
        || (v6 = v16,
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15),
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   0LL,
                   &SID_ImmersiveLayout,
                   &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                   &v15),
            v3 >= 0) )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v15 + 64LL))(v15, 4LL, v20);
        if ( v3 >= 0 )
        {
          v17 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            (const WCHAR *)L"DisplayToastAtBottom",
            v7,
            &v17);
          v8 = dword_180732184;
          if ( !dword_180732184 )
          {
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            word_180732188 = UserDefaultUILanguage;
            if ( !UserDefaultUILanguage || (v10 = (unsigned int)IsBiDiLocale(UserDefaultUILanguage) == 0, v11 = 1, v10) )
              v11 = 2;
            _InterlockedExchange(&dword_180732184, v11);
            v8 = dword_180732184;
          }
          if ( v8 == 1 )
            v12 = v20[0];
          else
            v12 = v20[2] - 1;
          a2->x = v12;
          if ( v17 )
            v13 = v20[3] - 1;
          else
            v13 = v20[1];
          a2->y = v13;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
