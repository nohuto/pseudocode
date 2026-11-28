/*
 * XREFs of ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18001A6E8
 * Callers:
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x1800192D0 (-ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Inte.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?PrepareForAppTransition@CCortanaExperienceManager@@UEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18024FD90 (-PrepareForAppTransition@CCortanaExperienceManager@@UEAAJW4CortanaAppTransitionType@Experience@S.c)
 * Callees:
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1800182FC (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1800184A4 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x18006A4E0 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@7@2@Z @ 0x18006FDD0 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCortanaExperienceManager::NotifyAppWithTransitionType(
        __int64 a1,
        HSTRING a2,
        unsigned int a3,
        char a4)
{
  __int64 v4; // rdi
  HSTRING v5; // rsi
  HRESULT v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  HRESULT v15; // eax
  __int64 v16; // r8
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // r8
  __int64 v20; // rsi
  HSTRING v21; // rsi
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-60h]
  struct Windows::Foundation::Collections::IPropertySet *v25; // [rsp+30h] [rbp-50h]
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+38h] [rbp-48h]
  HSTRING v27; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v28[1] = -2LL;
  v27 = 0LL;
  string = 0LL;
  v10 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    RaiseException(v10, 1u, 0, 0LL);
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v5 = string;
  }
  v11 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v5, &v27);
  v12 = v11;
  string = 0LL;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x174,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v11,
      v24);
    goto LABEL_21;
  }
  v28[0] = v27;
  if ( v27 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v27 + 8LL))(v27);
  v13 = -1LL;
  if ( !a4 )
    goto LABEL_12;
  string = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( aLaunchargument[v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18019C857LL);
  }
  v15 = WindowsCreateStringReference((PCWSTR)L"LaunchArgumentString", v14, &hstringHeader, &string);
  if ( v15 < 0 )
  {
    RaiseException(v15, 1u, 0, 0LL);
    JUMPOUT(0x18019C872LL);
  }
  v17 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
          string,
          v16,
          *(_QWORD *)(a1 + 384));
  v12 = v17;
  string = 0LL;
  if ( v17 < 0 )
  {
    v23 = 378LL;
  }
  else
  {
LABEL_12:
    string = 0LL;
    do
      ++v13;
    while ( aTransitiontype[v13] );
    if ( v13 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      JUMPOUT(0x18019C88FLL);
    }
    v18 = WindowsCreateStringReference((PCWSTR)L"TransitionType", v13, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      RaiseException(v18, 1u, 0, 0LL);
      JUMPOUT(0x18019C8AALL);
    }
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v28,
            string,
            v19,
            a3);
    v12 = v17;
    string = 0LL;
    if ( v17 < 0 )
    {
      v23 = 382LL;
    }
    else
    {
      v17 = ExperienceManagerUtils::RaiseReactivatedEvent(
              *(ExperienceManagerUtils **)(a1 + 416),
              (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*(unsigned int *)(a1 + 524),
              *(_QWORD *)(a1 + 392),
              *(HSTRING *)(a1 + 400),
              a2,
              v27,
              v25,
              v26);
      v12 = v17;
      if ( v17 >= 0 )
      {
        v12 = 0;
        goto LABEL_19;
      }
      v23 = 386LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v23,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v17,
    v24);
LABEL_19:
  v20 = v28[0];
  if ( v28[0] )
  {
    v28[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
LABEL_21:
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return v12;
}
