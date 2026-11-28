/*
 * XREFs of ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC
 * Callers:
 *     _lambda_008c8373fb92ced9cfe75d740eef699c_::operator() @ 0x1804F68B4 (_lambda_008c8373fb92ced9cfe75d740eef699c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800635B8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x180074A70 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180074BE4 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18007568C (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_dede835e0b181ef617a9d13b1a29d8be_::operator() @ 0x180250ADC (_lambda_dede835e0b181ef617a9d13b1a29d8be_--operator().c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore<_lambda_dede835e0b181ef617a9d13b1a29d8be_>(
        const WCHAR *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IPropertySet *v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  volatile int *v12; // rdx
  CImmersiveWindowFactory *v13; // rdi
  int inserted; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // esi
  __int64 (__fastcall *v18)(CImmersiveWindowFactory *, volatile int *); // rsi
  struct Windows::Foundation::Collections::IPropertySet *v20; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationActivationManagerPriv *v21; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Storage::Streams::IBuffer *v22; // [rsp+30h] [rbp-50h] BYREF
  CImmersiveWindowFactory *v23; // [rsp+38h] [rbp-48h] BYREF
  CActionCenterExperienceManager *v24[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v24[1] = (CActionCenterExperienceManager *)-2LL;
  v20 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = v20;
  if ( !v20 )
  {
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v26,
           (__int64)&v20);
    v8 = v7;
    v26 = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x64,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_27;
    }
    v6 = v20;
  }
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v24, (__int64)v6);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805E0678);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          v24,
          (__int64)v9[1].Reserved.Reserved1,
          v10,
          0);
  v8 = v11;
  v26 = 0LL;
  if ( v11 >= 0 )
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&v23);
    v13 = v23;
    if ( v23 )
    {
      *((_BYTE *)v23 + 73) = 0;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      inserted = InsertExperienceIdAndSerialize(v20, a1, &v22);
      v8 = inserted;
      if ( inserted >= 0 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v15 = CoCreateActivationManagerAndSetProperties(v22, &v21);
        v8 = v15;
        if ( v15 >= 0 )
        {
          v16 = lambda_dede835e0b181ef617a9d13b1a29d8be_::operator()(a4, v21, v13, 16777222LL);
          v17 = v16;
          v8 = -2144927150;
          if ( v16 != -2144927150 )
          {
            v8 = -2144927149;
            if ( v16 != -2144927149 )
            {
              if ( v16 < 0 )
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x94,
                  (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
                  (const char *)(unsigned int)v16);
              v8 = v17;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x77,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
            (const char *)(unsigned int)v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x74,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)inserted);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x70,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v13 )
    {
      v23 = 0LL;
      v18 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*(_QWORD *)v13 + 16LL);
      if ( v18 == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v13, v12);
      else
        ((void (__fastcall *)(CImmersiveWindowFactory *))v18)(v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v24, v12);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return v8;
}
