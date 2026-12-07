/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?SetViewValueSet@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned int v8; // eax
  UINT32 v9; // edx
  HRESULT v10; // eax
  __int64 v11; // r8
  int v12; // edi
  unsigned int v14; // eax
  UINT32 v15; // edx
  HRESULT v16; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-3Ch] BYREF
  ViewSizePreferenceHelpers *v21; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v21 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
  v19 = 0;
  v20 = 0;
  string = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( aViewsizeprefer[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
  v9 = v8 - 1;
  if ( (unsigned int)v7 < v8 )
  {
    v9 = v7;
  }
  v10 = WindowsCreateStringReference(L"ViewSizePreferences.SourceViewSizePreference", v9, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
    __debugbreak();
  }
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v21, (__int64)string, v11, &v19);
  if ( v12 < 0 )
  {
    goto LABEL_8;
  }
  string = 0LL;
  do
  {
    ++v6;
  }
  while ( aViewsizeprefer_1[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  v15 = v14 - 1;
  if ( (unsigned int)v6 < v14 )
  {
    v15 = v6;
  }
  v16 = WindowsCreateStringReference(L"ViewSizePreferences.SourceWindow", v15, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
    __debugbreak();
  }
  v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v21, (__int64)string, v17, &v20);
  if ( v18 < 0 )
  {
    v12 = v18;
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    return (unsigned int)v12;
  }
  *(_DWORD *)a2 = v19;
  *(_QWORD *)a3 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return 0LL;
}
