/*
 * XREFs of ??$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@Z @ 0x180010838
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1800107D0 (-ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEA.c)
 * Callees:
 *     _lambda_7f0685ca092cedaf84cb47ebc7b981c7_::operator() @ 0x180010A28 (_lambda_7f0685ca092cedaf84cb47ebc7b981c7_--operator().c)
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
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore<_lambda_7f0685ca092cedaf84cb47ebc7b981c7_>(
        __int64 a1,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        char a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IPropertySet *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  CImmersiveWindowFactory *v12; // rdi
  int inserted; // eax
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  unsigned int (__fastcall *v18)(CImmersiveWindowFactory *__hidden); // rsi
  int v20; // eax
  struct Windows::Foundation::Collections::IPropertySet *v21; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationActivationManagerPriv *v22; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Storage::Streams::IBuffer *v23; // [rsp+30h] [rbp-50h] BYREF
  CImmersiveWindowFactory *v24; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v25[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v26 = -2LL;
  v21 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = v21;
  if ( !v21 )
  {
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v28,
            &v21);
    v11 = v20;
    v28 = 0LL;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x64,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v20,
        (int)v21);
      goto LABEL_25;
    }
    v6 = v21;
  }
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v25, v6);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805E0678);
  LOBYTE(v8) = a3 & 1;
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v25, *(_QWORD *)(v7 + 24), v9, v8);
  v11 = v10;
  v28 = 0LL;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6C,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v10,
      (int)v21);
  }
  else
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&v24);
    v12 = v24;
    if ( v24 )
    {
      *((_BYTE *)v24 + 73) = a3 & 1;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      inserted = InsertExperienceIdAndSerialize(v21, L"Windows.Internal.ShellExperience.HostedFramework", &v23);
      v11 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x74,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)inserted,
          (int)v21);
      }
      else
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v14 = CoCreateActivationManagerAndSetProperties(v23, &v22);
        v11 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x77,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
            (const char *)(unsigned int)v14,
            (int)v21);
        }
        else
        {
          v15 = 16777222LL;
          if ( (a3 & 2) != 0 )
            v15 = 16908294LL;
          if ( (a3 & 4) != 0 )
            LODWORD(v15) = v15 | 0x8000000;
          if ( (a3 & 8) != 0 )
            v15 = (unsigned int)v15 & 0xFFFFFFFB;
          v16 = lambda_7f0685ca092cedaf84cb47ebc7b981c7_::operator()(a4, v22, v12, v15);
          v17 = v16;
          v11 = -2144927150;
          if ( v16 != -2144927150 )
          {
            v11 = -2144927149;
            if ( v16 != -2144927149 )
            {
              if ( v16 < 0 )
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x94,
                  (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
                  (const char *)(unsigned int)v16,
                  (int)v21);
              v11 = v17;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x70,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (const char *)0x8007000ELL,
        (int)v21);
    }
    if ( v12 )
    {
      v24 = 0LL;
      v18 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v12 + 16LL);
      if ( v18 == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v12);
      else
        v18(v12);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v25);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v11;
}
