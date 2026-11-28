/*
 * XREFs of ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D164
 * Callers:
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x18049ADB4 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z @ 0x18049B1C4 (-AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z.c)
 *     ?_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z @ 0x18049C39C (-_GetAppPosition@CShellSnapComponent@@AEAAJPEAUIApplicationView@@PEAUCRect@Geometry@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1804A17E0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall CShellSnapComponent::_SendAppSnapUnsnapEvent(__int64 a1, HWND a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  struct IApplicationView *v9; // rdi
  int AppPosition; // eax
  CShellSnapComponent *v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  wil::TraceLoggingProvider *v14; // rax
  CSnapComponentTelemetry *v15; // rcx
  struct IApplicationView *v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-29h] BYREF
  struct IApplicationView *v20; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-11h] BYREF
  __int64 v23; // [rsp+50h] [rbp-9h]
  __int64 v24; // [rsp+58h] [rbp-1h]
  HWND v25; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v27[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v28[2]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = 1LL;
  v25 = a2;
  if ( a3 <= 1 )
  {
    v6 = *(_QWORD *)(a1 + 120);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v7 = (*(__int64 (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v6 + 48LL))(v6, a2, &v20);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x292,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v7);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v8;
    }
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v9 = v20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    AppPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int16 **))(*(_QWORD *)v9 + 112LL))(
                    v9,
                    &v22);
    v8 = AppPosition;
    if ( AppPosition < 0 )
    {
      v12 = 661LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)AppPosition);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      goto LABEL_21;
    }
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        v13 = v22;
        v14 = CSnapComponentTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
        {
          CSnapComponentTelemetry::Instance();
          CSnapComponentTelemetry::AppUnsnapped_(v15, (const WCHAR *)v13, a2);
        }
      }
      goto LABEL_19;
    }
    v27[0] = 0LL;
    v27[1] = 0LL;
    AppPosition = CShellSnapComponent::_GetAppPosition(v11, v20, (struct Geometry::CRect *)v27);
    v8 = AppPosition;
    if ( AppPosition < 0 )
    {
      v12 = 668LL;
      goto LABEL_12;
    }
    v19 = 0LL;
    v16 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v17 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, &v19);
    v8 = v17;
    if ( v17 >= 0 )
    {
      v28[0] = 0LL;
      v28[1] = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 88LL))(v19, v28);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v26 = v22;
        v21 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v27, v19);
        CSnapComponentTelemetry::AppSnapped<enum SnapRegion,Geometry::CRect &,Geometry::CRect &,unsigned short const *,HWND__ * &>(
          &v21,
          (__int64)v27,
          (__int64)v28,
          &v26,
          &v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_19:
        v8 = 0;
        goto LABEL_20;
      }
      v18 = 674LL;
    }
    else
    {
      v18 = 671LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_20;
  }
  return result;
}
