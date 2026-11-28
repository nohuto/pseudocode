/*
 * XREFs of ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800112E8
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18007140C (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::GetTargetViewSizePreference(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = -2LL;
  *(_DWORD *)a2 = 0;
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(v9, this);
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ViewSizePreferences.TargetViewSizePreference",
    0x2Du,
    0x2Cu);
  v5 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(v9, v12, v4, &v8);
  v6 = v5;
  v12 = 0LL;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5F,
      (unsigned int)"Shell\\inc\\ViewSizePreference_PropertySet.h",
      (const char *)(unsigned int)v5,
      v8);
  }
  else
  {
    *(_DWORD *)a2 = v8;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v9);
  return v6;
}
