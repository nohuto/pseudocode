/*
 * XREFs of ?_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049D3C0
 * Callers:
 *     ?_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18049CCA8 (-_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SnapPreviewShown@W4SnapRegion@@PEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@$$QEAPEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z @ 0x18049AED0 (--$SnapPreviewShown@W4SnapRegion@@PEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@CSnapCo.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1804A17E0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall CShellSnapComponent::_SendSnapPreviewShownEvent(
        CShellSnapComponent *this,
        HWND a2,
        const struct _WINDOW_ARRANGEMENT_INFO *a3)
{
  __int64 v3; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v15[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v20; // [rsp+90h] [rbp+30h] BYREF
  HWND v21; // [rsp+98h] [rbp+38h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v21 = a2;
  v3 = *((_QWORD *)this + 15);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v6 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, a2, &v22);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v8 = v22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 112LL))(v8, &v16);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      v10 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, &v13);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v14 = v16;
        v15[0] = *((_DWORD *)a3 + 5);
        v15[1] = *((_DWORD *)a3 + 6);
        v15[2] = *((_DWORD *)a3 + 7);
        v15[3] = *((_DWORD *)a3 + 8);
        v20 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v15, v13);
        CSnapComponentTelemetry::SnapPreviewShown<enum SnapRegion,unsigned short const *,HWND__ * &,enum tagINPUT_MESSAGE_DEVICE_TYPE const &>(
          &v20,
          &v14,
          &v21,
          (_DWORD *)a3 + 4);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x283,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x280,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x27D,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v7;
}
