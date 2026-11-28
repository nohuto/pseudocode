/*
 * XREFs of ?_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z @ 0x180270000
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18026EF00 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ShowSearchPane(
        CImmersiveHotkeyNotification *this,
        const unsigned __int16 *a2)
{
  HRESULT WindowAttribute; // esi
  void **GITSitePtr; // rax
  HRESULT v6; // ebx
  volatile int *v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  HWND WindowW; // rax
  void **v13; // rax
  volatile int *v14; // rdx
  void *v15; // rdi
  char v16; // r14
  void *v17; // rdi
  void *v18; // rdi
  void *v19; // rdi
  volatile int *v20; // rdx
  volatile int *v21; // rdx
  HWND v22; // rsi
  void *v23; // rdi
  void **v24; // rax
  volatile int *v25; // rdx
  void *pvAttribute; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  HWND hwnd; // [rsp+40h] [rbp-29h] BYREF
  void *v29; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v30[8]; // [rsp+50h] [rbp-19h] BYREF
  void *v31; // [rsp+58h] [rbp-11h] BYREF
  HWND v32; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-1h] BYREF
  __int64 v34; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  WindowAttribute = 0;
  if ( IsXamlStartMenuEnabled() )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v29);
    v6 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v29, v7);
    if ( v6 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_8;
      }
      v8 = (unsigned int)v10;
      v9 = 694LL;
    }
    else
    {
      v8 = (unsigned int)v6;
      v9 = 693LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v8);
LABEL_8:
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
    return (unsigned int)v6;
  }
  if ( IsStartMenuEnabled() )
  {
    WindowW = qword_180731430;
    if ( qword_180731430 || (WindowW = FindWindowW(L"Shell_TrayWnd", 0LL), (qword_180731430 = WindowW) != 0LL) )
      PostMessageW(WindowW, 0x568u, 0xBuLL, 0LL);
    return (unsigned int)WindowAttribute;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v13 = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v29);
  WindowAttribute = IUnknown_QueryService(
                      (IUnknown *)*v13,
                      &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                      &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                      &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v29, v14);
  if ( WindowAttribute >= 0 )
  {
    v15 = ppvOut;
    v16 = 1;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    if ( (*(int (__fastcall **)(void *, _QWORD, SID *, GUID *, void **))(*(_QWORD *)v15 + 48LL))(
           v15,
           0LL,
           &SID_AgileOleWindow,
           &GUID_00000114_0000_0000_c000_000000000046,
           &v29) >= 0 )
    {
      WindowAttribute = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v29 + 24LL))(v29, &hwnd);
      if ( WindowAttribute < 0
        || (WindowAttribute = DwmGetWindowAttribute(hwnd, 0xEu, &pvAttribute, 4u), WindowAttribute < 0) )
      {
LABEL_38:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        goto LABEL_39;
      }
      if ( !(_DWORD)pvAttribute && hwnd == GetForegroundWindow() )
      {
        v17 = ppvOut;
        v16 = 0;
        pvAttribute = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
        WindowAttribute = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, void **))(*(_QWORD *)v17 + 48LL))(
                            v17,
                            0LL,
                            &GUID_52f077cc_10e3_40ea_ad6d_9313803f91f3,
                            &GUID_52f077cc_10e3_40ea_ad6d_9313803f91f3,
                            &pvAttribute);
        if ( WindowAttribute >= 0 )
        {
          WindowAttribute = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64))(*(_QWORD *)pvAttribute
                                                                                                 + 40LL))(
                              pvAttribute,
                              a2,
                              1LL);
          if ( WindowAttribute >= 0 )
          {
            v18 = pvAttribute;
            memset(&propvar, 0, sizeof(propvar));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvar);
            propvar.hVal.QuadPart = -1LL;
            propvar.bstrblobVal.pData = (BYTE *)-1LL;
            if ( (*(int (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v18 + 32LL))(v18, &propvar) >= 0 )
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(_QWORD *)&propvar.vt);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&propvar);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
LABEL_31:
        if ( WindowAttribute >= 0 && v16 )
        {
          pvAttribute = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
          WindowAttribute = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                              this,
                              (struct IImmersiveMonitor **)&pvAttribute,
                              &v32);
          if ( WindowAttribute >= 0 )
          {
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 5LL);
            hwnd = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hwnd);
            v24 = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v31);
            WindowAttribute = IUnknown_QueryService(
                                (IUnknown *)*v24,
                                &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                                &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                (void **)&hwnd);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v25);
            if ( WindowAttribute >= 0 )
              WindowAttribute = (*(__int64 (__fastcall **)(HWND, void *, HWND))(*(_QWORD *)hwnd + 24LL))(
                                  hwnd,
                                  pvAttribute,
                                  v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hwnd);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvAttribute);
        }
        goto LABEL_38;
      }
      v16 = 1;
    }
    v19 = ppvOut;
    hwnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hwnd);
    WindowAttribute = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, HWND *))(*(_QWORD *)v19 + 40LL))(
                        v19,
                        0LL,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        &hwnd);
    if ( WindowAttribute >= 0 )
    {
      pvAttribute = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&pvAttribute, v20);
      propvar.hVal.QuadPart = (LONGLONG)a2;
      propvar.vt = 31;
      WindowAttribute = PropVariantToWinRTPropertyValue(
                          &propvar,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &pvAttribute);
      if ( WindowAttribute >= 0 )
      {
        v22 = hwnd;
        v23 = pvAttribute;
        v34 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&propvar, L"AppId", 6u, 5u);
        WindowAttribute = (*(__int64 (__fastcall **)(HWND, __int64, void *, _BYTE *))(*(_QWORD *)v22 + 80LL))(
                            v22,
                            v34,
                            v23,
                            v30);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&pvAttribute, v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hwnd);
    goto LABEL_31;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)WindowAttribute;
}
