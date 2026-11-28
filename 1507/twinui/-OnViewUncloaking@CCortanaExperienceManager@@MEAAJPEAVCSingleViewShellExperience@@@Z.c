/*
 * XREFs of ?OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019D00
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180018B10 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180060F60 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180060F60.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x18006A4E0 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180071790 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::OnViewUncloaking(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v2; // rdi
  HSTRING v3; // r14
  HRESULT v6; // eax
  int v7; // eax
  unsigned int v8; // edi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  HRESULT v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  HRESULT v15; // eax
  int v16; // eax
  __int64 v17; // rsi
  HSTRING v18; // rsi
  __int64 v20; // rdx
  int v21; // eax
  int v22; // [rsp+20h] [rbp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v23; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v24; // [rsp+38h] [rbp-48h]
  HSTRING v25; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v26[1] = -2LL;
  v25 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    RaiseException(v6, 1u, 0, 0LL);
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    v3 = string;
  }
  v7 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v3, &v25);
  v8 = v7;
  string = 0LL;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x436,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v22);
    goto LABEL_22;
  }
  v26[0] = v25;
  if ( v25 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 8LL))(v25);
  string = 0LL;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( aParamVisibilit[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18019C4ABLL);
  }
  v11 = WindowsCreateStringReference((PCWSTR)L"Param_VisibilityStatus", v10, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    RaiseException(v11, 1u, 0, 0LL);
    JUMPOUT(0x18019C4C6LL);
  }
  LOBYTE(v13) = 1;
  v14 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v26, string, v12, v13);
  v8 = v14;
  string = 0LL;
  if ( v14 < 0 )
  {
    v20 = 1083LL;
  }
  else
  {
    string = 0LL;
    do
      ++v9;
    while ( aNotifycloaksta[v9] );
    if ( v9 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x18019C4E3LL);
    }
    v15 = WindowsCreateStringReference((PCWSTR)L"NotifyCloakStateChanged", v9, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      RaiseException(v15, 1u, 0, 0LL);
      JUMPOUT(0x18019C4FELL);
    }
    v14 = ExperienceManagerUtils::RaiseReactivatedEvent(
            *((ExperienceManagerUtils **)this + 42),
            (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 111),
            *((_QWORD *)this + 39),
            *((HSTRING *)this + 40),
            string,
            v25,
            v23,
            v24);
    v8 = v14;
    string = 0LL;
    if ( v14 >= 0 )
    {
      if ( *((_BYTE *)this + 610) )
      {
        v21 = CExperienceManagerAnimationHelper::Begin((char *)this + 488, *((_QWORD *)this + 42), 2097231LL);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x444,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v21,
            v22);
        *((_BYTE *)this + 612) = 1;
      }
      else
      {
        v16 = CCortanaExperienceManager::PositionCortanaWindow((CCortanaExperienceManager *)((char *)this - 80), a2);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x449,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v16,
            v22);
      }
      v8 = 0;
      goto LABEL_20;
    }
    v20 = 1088LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v14,
    v22);
LABEL_20:
  v17 = v26[0];
  if ( v26[0] )
  {
    v26[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_22:
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v8;
}
