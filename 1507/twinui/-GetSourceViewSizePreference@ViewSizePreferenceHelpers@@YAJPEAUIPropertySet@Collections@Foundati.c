/*
 * XREFs of ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180053164
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18007140C (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreference(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  HRESULT v6; // eax
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  ViewSizePreferenceHelpers *v11; // rsi
  __int64 v13; // r8
  ViewSizePreferenceHelpers *v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+2Ch] [rbp-34h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v17 = -2LL;
  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v14 = this;
  if ( this )
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *, struct Windows::Foundation::Collections::IPropertySet *, enum APPLICATION_VIEW_SIZE_PREFERENCE *, HWND *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a4);
  string = 0LL;
  v6 = WindowsCreateStringReference(L"ViewSizePreferences.SourceViewSizePreference", 0x2Cu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    RaiseException(v6, 1u, 0, 0LL);
    JUMPOUT(0x1801835D6LL);
  }
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(&v14, string, v7, &v15);
  v9 = v8;
  string = 0LL;
  if ( v8 < 0 )
  {
    v10 = 111LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"Shell\\inc\\ViewSizePreference_PropertySet.h",
      (const char *)(unsigned int)v8,
      (int)v14);
    goto LABEL_7;
  }
  string = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ViewSizePreferences.SourceWindow",
    0x21u,
    0x20u);
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(&v14, string, v13, &v16);
  v9 = v8;
  string = 0LL;
  if ( v8 < 0 )
  {
    v10 = 112LL;
    goto LABEL_6;
  }
  *(_DWORD *)a2 = v15;
  *(_QWORD *)a3 = v16;
  v9 = 0;
LABEL_7:
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
