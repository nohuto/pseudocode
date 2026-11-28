/*
 * XREFs of ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180265700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18005FEB8 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x1800715C0 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x180150E7C (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802654F8 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x1802655D8 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int PropVal; // edi
  HSTRING_HEADER *v9; // rax
  HSTRING v10; // r8
  bool v11; // al
  HSTRING_HEADER *v12; // rbx
  HSTRING Reserved1; // rbx
  HSTRING v14; // r8
  int v15; // eax
  const WCHAR *StringRawBuffer; // rax
  volatile int *v17; // rdx
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  bool v20; // al
  __int64 v21; // rsi
  HWND hWnd; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h]
  CActionCenterExperienceManager *v25[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v25[1] = (CActionCenterExperienceManager *)-2LL;
  PropVal = 0;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&off_180688670);
  v11 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v9[1].Reserved.Reserved1,
                        v10) == 0;
  v27 = 0LL;
  if ( v11 )
  {
    ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v25, (__int64)a4);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&off_180688678);
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)v12[1].Reserved.Reserved1;
    hWnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v25,
                Reserved1,
                (struct Windows::Foundation::IPropertyValue **)&hWnd);
    if ( PropVal >= 0 )
    {
      v15 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}();
      PropVal = v15;
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
        PropVal = 0;
LABEL_7:
        v27 = 0LL;
        if ( PropVal >= 0 )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               (Microsoft::WRL::Wrappers::Details *)string,
                               0LL,
                               v14) )
          {
            PropVal = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                        (CBaseTrayFlyoutExperienceManager *)((char *)this - 40),
                        &hWnd);
            if ( PropVal >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              SetWindowTextW(hWnd, StringRawBuffer);
            }
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v25, v17);
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x28,
        (__int64)"shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
    goto LABEL_7;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&off_180688668);
  v20 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v18[1].Reserved.Reserved1,
                        v19) == 0;
  v27 = 0LL;
  if ( v20 )
    CBaseTrayFlyoutExperienceManager::HideFlyout((CBaseTrayFlyoutExperienceManager *)((char *)this - 40));
LABEL_14:
  v21 = *((_QWORD *)this + 32);
  if ( v21 )
    (*(void (__fastcall **)(__int64, struct CSingleViewShellExperience *, Microsoft::WRL::Wrappers::Details *, struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v21 + 88LL))(
      v21,
      a2,
      a3,
      a4);
  return (unsigned int)PropVal;
}
