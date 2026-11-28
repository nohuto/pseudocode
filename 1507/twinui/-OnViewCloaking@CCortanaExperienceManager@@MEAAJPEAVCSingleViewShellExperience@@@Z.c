/*
 * XREFs of ?OnViewCloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019AD0
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180060F60 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180060F60.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x18006A4E0 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::OnViewCloaking(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v2; // rdi
  HSTRING v3; // r14
  HRESULT v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  HRESULT v10; // eax
  __int64 v11; // r8
  int v12; // eax
  HRESULT v13; // eax
  __int64 v14; // rsi
  HSTRING v15; // rsi
  __int64 v17; // rdx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v20; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v21; // [rsp+38h] [rbp-48h]
  HSTRING v22; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v23[1] = -2LL;
  v22 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    v3 = string;
  }
  v6 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v3, &v22);
  v7 = v6;
  string = 0LL;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x41C,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v19);
    goto LABEL_20;
  }
  v23[0] = v22;
  if ( v22 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v22 + 8LL))(v22);
  string = 0LL;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( aParamVisibilit[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18019C391LL);
  }
  v10 = WindowsCreateStringReference((PCWSTR)L"Param_VisibilityStatus", v9, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    RaiseException(v10, 1u, 0, 0LL);
    JUMPOUT(0x18019C3ACLL);
  }
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v23, string, v11, 0LL);
  v7 = v12;
  string = 0LL;
  if ( v12 < 0 )
  {
    v17 = 1057LL;
  }
  else
  {
    string = 0LL;
    do
      ++v8;
    while ( aNotifycloaksta[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x18019C3C9LL);
    }
    v13 = WindowsCreateStringReference((PCWSTR)L"NotifyCloakStateChanged", v8, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      RaiseException(v13, 1u, 0, 0LL);
      JUMPOUT(0x18019C3E4LL);
    }
    v12 = ExperienceManagerUtils::RaiseReactivatedEvent(
            *((ExperienceManagerUtils **)this + 42),
            (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 111),
            *((_QWORD *)this + 39),
            *((HSTRING *)this + 40),
            string,
            v22,
            v20,
            v21);
    v7 = v12;
    string = 0LL;
    if ( v12 >= 0 )
    {
      if ( *((_BYTE *)this + 610) )
      {
        v18 = CExperienceManagerAnimationHelper::Begin((char *)this + 512, *((_QWORD *)this + 42), 536870992LL);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x42A,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v18,
            v19);
        *((_BYTE *)this + 614) = 1;
      }
      v7 = 0;
      goto LABEL_18;
    }
    v17 = 1062LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v12,
    v19);
LABEL_18:
  v14 = v23[0];
  if ( v23[0] )
  {
    v23[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_20:
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v7;
}
