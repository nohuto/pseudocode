/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 * Callers:
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Do_call
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitializeOnSharedSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUHSTRING__@@PEAU6@@ComTaskPool@Internal@Windows@@SAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@$$QEAPEAUHSTRING__@@1@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        char *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4,
        char a5,
        __int64 a6)
{
  int v9; // eax
  unsigned __int16 *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  struct IInspectable *v15; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-71h] BYREF
  __int64 v17; // [rsp+50h] [rbp-69h]
  __int64 v18; // [rsp+58h] [rbp-61h]
  const WCHAR *v19; // [rsp+60h] [rbp-59h] BYREF
  const WCHAR *v20; // [rsp+68h] [rbp-51h] BYREF
  PVOID Reserved1; // [rsp+70h] [rbp-49h] BYREF
  PVOID v22; // [rsp+78h] [rbp-41h] BYREF
  HSTRING_HEADER v23; // [rsp+80h] [rbp-39h] BYREF
  HSTRING_HEADER v24; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v20 = a2;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  v9 = ParseAppUserModelId(a1, 0LL, &v16);
  v10 = (unsigned __int16 *)a1;
  if ( v9 >= 0 )
  {
    v10 = v16;
  }
  v19 = v10;
  v15 = 0LL;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v19)[1].Reserved.Reserved1;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v20)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  v11 = Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
          &v15,
          (__int64)&v22,
          (__int64)&Reserved1);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = ActivateApplicationForExperienceWithPropertySet(
            (__int64)a1,
            (__int64)L"Windows.Launch",
            (__int64)v15,
            a3,
            a4,
            a5,
            a6);
    if ( v13 >= 0 )
    {
      v12 = 0;
    }
    else
    {
      v12 = v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return v12;
}
