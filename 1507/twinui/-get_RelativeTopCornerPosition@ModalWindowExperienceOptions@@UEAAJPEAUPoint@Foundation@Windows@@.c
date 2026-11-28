/*
 * XREFs of ?get_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJPEAUPoint@Foundation@Windows@@@Z @ 0x1804FFA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1804FE8C8 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceOptions::get_RelativeTopCornerPosition(
        ModalWindowExperienceOptions *this,
        struct Windows::Foundation::Point *a2)
{
  struct Windows::Foundation::IPropertyValue *v3; // r8
  int v4; // eax
  volatile int *v5; // rdx
  unsigned int v6; // ebx
  CActionCenterExperienceManager *v8[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v9[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[1] = (CActionCenterExperienceManager *)-2LL;
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v8, *((_QWORD *)this + 11));
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v9,
    (const WCHAR *)ModalWindowExperienceOptions::c_RelativeTopCorner);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)v8,
         v9[0],
         v3,
         (__int64)a2);
  v6 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v8, v5);
  return v6;
}
