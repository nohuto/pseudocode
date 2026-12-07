/*
 * XREFs of ?_IsPropertySetContextHolographic@HolographicPositioner@@AEAA?AW4HolographicDetermination@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowManaged@HolographicPositioner@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HolographicPositioner::_IsPropertySetContextHolographic(__int64 a1, __int64 a2)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // eax
  __int64 v6; // r8
  char v7; // al
  unsigned __int64 v8; // rbx
  unsigned int v9; // eax
  UINT32 v10; // edx
  HRESULT v11; // eax
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-50h] BYREF
  int v22; // [rsp+24h] [rbp-4Ch] BYREF
  __int64 v23; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-40h] BYREF
  int v25; // [rsp+34h] [rbp-3Ch] BYREF
  HWND v26; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v22 = 0;
  v23 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  string = 0LL;
  v3 = WindowsCreateStringReference(L"AppInstanceId", 0xDu, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    __debugbreak();
  }
  if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
         string) )
  {
    goto LABEL_40;
  }
  string = 0LL;
  v4 = WindowsCreateStringReference(L"DesignatedHolographicLaunch", 0x1Bu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
         string) )
  {
    goto LABEL_40;
  }
  v25 = 0;
  string = 0LL;
  v5 = WindowsCreateStringReference(L"ClientRequestedNavigationType", 0x1Du, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
LABEL_31:
    v7 = 1;
    if ( v25 == 1 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v22 = 1;
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v23, (__int64)string, v6, &v25) >= 0 )
  {
    goto LABEL_31;
  }
LABEL_7:
  v7 = 0;
LABEL_8:
  if ( !v7
    || (LODWORD(v26) = 0,
        string = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SwitchAsync_IdTo", 0x11u, 0x10u),
        (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
               &v23,
               (__int64)string,
               v20,
               &v26) < 0)
    || (v21 = 0,
        (int)HolographicPositioner::IsWindowManaged((HolographicPositioner *)(a1 + 136), (HWND)(unsigned int)v26, &v21) < 0) )
  {
    v24 = 0;
    string = 0LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( aViewsizeprefer_1[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v9 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
    v10 = v9 - 1;
    if ( (unsigned int)v8 < v9 )
    {
      v10 = v8;
    }
    v11 = WindowsCreateStringReference(L"ViewSizePreferences.SourceWindow", v10, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
      __debugbreak();
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                &v23,
                (__int64)string,
                v12,
                &v24) >= 0 )
    {
      v13 = v24;
    }
    else
    {
      v13 = 0;
      v24 = 0;
    }
    if ( !v13 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      return 0LL;
    }
    v15 = v13;
    v16 = 0;
    v21 = 0;
    if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(v13, 1u, (__int64)&v21) < 0 )
    {
      goto LABEL_22;
    }
    if ( v21 != 1 )
    {
      v16 = 1;
LABEL_22:
      v17 = *(_QWORD *)(a1 + 256);
      if ( v17 )
      {
        v22 = 0;
        v18 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, v15, &v22);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1414LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v18);
        }
        else
        {
          v19 = v16;
          if ( v22 )
          {
            v19 = 2;
          }
          v16 = v19;
        }
      }
      goto LABEL_27;
    }
LABEL_40:
    v16 = 2;
    goto LABEL_27;
  }
  v16 = (v21 != 0) + 1;
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v16;
}
