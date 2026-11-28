/*
 * XREFs of ?get_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FF8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x1800715C0 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x180150E7C (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceOptions::get_ExperienceTitle(ModalWindowExperienceOptions *this, HSTRING *a2)
{
  HSTRING v2; // rbx
  int PropVal; // ebx
  volatile int *v4; // rdx
  int v5; // eax
  struct Windows::Foundation::IPropertyValue *v7; // [rsp+20h] [rbp-40h] BYREF
  CActionCenterExperienceManager *v8[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v9[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = (CActionCenterExperienceManager *)-2LL;
  *a2 = 0LL;
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v8, *((_QWORD *)this + 11));
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v9,
    (const WCHAR *)ModalWindowExperienceOptions::c_ExperienceTitle);
  v2 = v9[0];
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)v8,
              v2,
              &v7);
  if ( PropVal < 0 )
    goto LABEL_2;
  v5 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}();
  PropVal = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v5);
LABEL_2:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  PropVal = 0;
LABEL_6:
  if ( PropVal < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB2,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)PropVal);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v8, v4);
  return (unsigned int)PropVal;
}
