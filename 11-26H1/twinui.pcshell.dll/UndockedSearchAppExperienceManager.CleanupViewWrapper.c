/*
 * XREFs of ?CleanupViewWrapper@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$UndockedSearchAppExperienceManager_CleanupViewWrapper_State@IH@SearchAppExperienceManagerTelemetry@@SAX$$QEAI$$QEAH@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61106536@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61846764@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UndockedSearchAppExperienceManager::CleanupViewWrapper(UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rdi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  BOOL v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = (__int64 *)((char *)this + 56);
  if ( !*((_QWORD *)this + 7) )
  {
    return;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61846764>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61846764>::GetImpl'::`2'::impl) )
  {
    LODWORD(v8) = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v2 + 352LL))(*v2, &v8);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4044LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    }
    v9 = *((_QWORD *)this + 35) != 0LL;
    v10 = v8;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_CleanupViewWrapper_State<unsigned int,int>(
      &v10,
      &v9);
  }
  if ( *((_QWORD *)this + 35) )
  {
    v8 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v2,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 88LL))(v8, *((_QWORD *)this + 35));
      if ( v4 >= 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        goto LABEL_13;
      }
      v5 = 4055LL;
    }
    else
    {
      v5 = 4052LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_12;
  }
LABEL_13:
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 344LL))(*v2, 0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4059LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  *((_QWORD *)this + 35) = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61106536>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61106536>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 64) = 0;
  }
}
