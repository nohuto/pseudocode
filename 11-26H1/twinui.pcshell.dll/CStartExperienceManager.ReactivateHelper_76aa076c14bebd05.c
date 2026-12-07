/*
 * XREFs of ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z
 * Callers:
 *     ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z
 *     ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateHelper(
        CStartExperienceManager *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  HRESULT v6; // eax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned int v9; // eax
  UINT32 v10; // edx
  HRESULT v11; // eax
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // edi
  HSTRING v15; // rdi
  unsigned int v16; // eax
  UINT32 v17; // edx
  HRESULT v18; // eax
  __int64 *v19; // rcx
  HSTRING v20; // rcx
  HSTRING v22; // rcx
  HSTRING v23; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v23 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    goto LABEL_26;
  }
  v7 = (unsigned __int64)string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  LODWORD(v7) = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v7, &v23);
  if ( (v7 & 0x80000000) != 0LL )
  {
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1240LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    v22 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return (unsigned int)v7;
  }
  v24 = v23;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
  string = 0LL;
  v7 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( aUint32[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_22;
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
  v10 = v9 - 1;
  if ( (unsigned int)v8 < v9 )
  {
    v10 = v8;
  }
  v11 = WindowsCreateStringReference(L"Uint32", v10, &hstringHeader, &string);
  if ( v11 < 0 )
  {
LABEL_26:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    __debugbreak();
  }
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v24,
          string,
          v12,
          a3);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1242LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    return v14;
  }
  else
  {
    v15 = v23;
    string = 0LL;
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
    v17 = v16 - 1;
    if ( (unsigned int)v7 < v16 )
    {
      v17 = v7;
    }
    v18 = WindowsCreateStringReference(a2, v17, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
    }
    else
    {
      LODWORD(v7) = ExperienceManagerUtils::RaiseReactivatedEvent(
                      *((ExperienceManagerUtils **)this + 43),
                      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 114),
                      *((HSTRING *)this + 41),
                      *((HSTRING *)this + 42),
                      string,
                      v15);
      v19 = (__int64 *)&v24;
      if ( (v7 & 0x80000000) != 0LL )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        v20 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return (unsigned int)v7;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    return 0LL;
  }
}
