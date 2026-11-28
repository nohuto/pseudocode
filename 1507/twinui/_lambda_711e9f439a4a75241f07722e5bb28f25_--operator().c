/*
 * XREFs of _lambda_711e9f439a4a75241f07722e5bb28f25_::operator() @ 0x1804E2914
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_711e9f439a4a75241f07722e5bb28f25_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804E3760 (-Run@-$CTaskWrapper@V_lambda_711e9f439a4a75241f07722e5bb28f25_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180225124 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@W.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F9C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804E2428 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UINotificationActivationCallback@@U-$InterfaceList@UIW.c)
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804E2F74 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1804E368C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1804E3BF8 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18053B898 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall lambda_711e9f439a4a75241f07722e5bb28f25_::operator()(__int64 a1)
{
  int v2; // eax
  HKEY v3; // rcx
  TabletModeToast *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  unsigned __int64 v13; // rbx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  __int64 v16; // rsi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // [rsp+80h] [rbp-39h] BYREF
  HSTRING string; // [rsp+88h] [rbp-31h] BYREF
  __int64 v25; // [rsp+90h] [rbp-29h] BYREF
  _QWORD *v26; // [rsp+98h] [rbp-21h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-11h] BYREF
  _DWORD v29[4]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+7h] BYREF
  _FILETIME FileTime; // [rsp+C8h] [rbp+Fh] BYREF
  _SYSTEMTIME SystemTime; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = TabletModeToast::RemoveToast();
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA6,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v2);
  if ( *(_DWORD *)(a1 + 12) != 5 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v8 = TabletModeToast::CreateXml(*(_QWORD *)a1, *(unsigned int *)(a1 + 12), &v25);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v8);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      return v9;
    }
    v28 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &v25,
            &v28);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v10);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_28;
    }
    v11 = v28;
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB6,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v12);
LABEL_26:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_27;
    }
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v29[0] = 1;
    v29[1] = FileTime.dwLowDateTime + 300000000;
    v13 = (unsigned __int64)(*(_QWORD *)&FileTime + 300000000LL) >> 32;
    v30 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>>(&v30);
    Instance = CoCreateInstance(
                 &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                 0LL,
                 0x17u,
                 &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                 (LPVOID *)ppv);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)Instance);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
      goto LABEL_26;
    }
    v16 = v30;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v16 + 24LL))(v16, &v26);
    v9 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC9,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v17);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_25;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v18 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
            *(_QWORD *)(a1 + 16),
            &GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb,
            &v27);
    v9 = v18;
    if ( v18 >= 0 )
    {
      v23 = 0;
      v29[2] = v13;
      v20 = v26;
      v21 = *v26;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v18 = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *, const wchar_t *, _QWORD, int, PCWSTR, _QWORD, _QWORD, _DWORD *, _DWORD, _DWORD, _QWORD, __int64, _QWORD, _DWORD, unsigned int *))(v21 + 64))(
              v20,
              L"NonImmersivePackage",
              L"Windows.System.Continuum",
              0LL,
              1,
              StringRawBuffer,
              0LL,
              0LL,
              v29,
              0,
              0,
              0LL,
              v27,
              0LL,
              0,
              &v23);
      v9 = v18;
      if ( v18 >= 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        goto LABEL_24;
      }
      v19 = 223LL;
    }
    else
    {
      v19 = 204LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_23;
  }
  SHRegGetDWORDWithDefault(
    v3,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    L"AvailabilityToastCount",
    0,
    &v23);
  if ( v23 > 5 )
    return 0LL;
  v6 = TabletModeToast::ShowTabletModeAvailabilityToast(v4);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xAC,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
