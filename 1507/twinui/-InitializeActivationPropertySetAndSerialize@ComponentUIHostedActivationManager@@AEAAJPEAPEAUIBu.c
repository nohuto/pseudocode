/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1803E4884
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803E2AC8 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800181C8 (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1800182FC (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1800184A4 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800635B8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        struct Windows::Storage::Streams::IBuffer **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  volatile int *v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  HSTRING v14; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  HSTRING_HEADER *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  CActionCenterExperienceManager *v24; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v27[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h]
  HSTRING_HEADER v32; // [rsp+90h] [rbp-78h] BYREF
  HSTRING v33; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER v34; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING v35; // [rsp+C8h] [rbp-40h]
  HSTRING_HEADER v36; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING v37; // [rsp+E8h] [rbp-20h]
  HSTRING_HEADER v38; // [rsp+F0h] [rbp-18h] BYREF
  HSTRING v39; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v27[1] = -2LL;
  *a2 = 0LL;
  v25 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v29,
         (__int64)&v25);
  v5 = v4;
  v29 = 0LL;
  if ( v4 >= 0 )
  {
    ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(&v24, v25);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&off_18069A0D8);
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v30,
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
           v39,
           v6,
           v31);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_27:
      v31 = 0LL;
      v39 = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v24, v8);
      goto LABEL_28;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, (const WCHAR **)off_18069A0C0);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42), v27);
    v5 = v9;
    if ( v9 < 0 )
    {
      v11 = 317LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_26:
      v35 = 0LL;
      goto LABEL_27;
    }
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
           v35,
           v10,
           v27[0]);
    v5 = v9;
    if ( v9 < 0 )
    {
      v11 = 318LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)off_18069A0D0);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
            v33,
            v12,
            *((_DWORD *)this + 45));
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x142,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_25:
      v33 = 0LL;
      goto LABEL_26;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)off_18069A0C8);
    v14 = v37;
    CurrentProcessId = GetCurrentProcessId();
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
            v14,
            v16,
            CurrentProcessId);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 326LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_24:
      v37 = 0LL;
      goto LABEL_25;
    }
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18069A0B8);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
            &v24,
            (__int64)v19[1].Reserved.Reserved1,
            v20,
            0);
    v5 = v17;
    v29 = 0LL;
    if ( v17 < 0 )
    {
      v18 = 328LL;
      goto LABEL_16;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v21 = RoCreatePropertySetSerializer(&v26);
    v5 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v26 + 48LL))(
              v26,
              v25,
              a2);
      v5 = v21;
      if ( v21 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v22 = 333LL;
    }
    else
    {
      v22 = 331LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v21);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x131,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v5;
}
