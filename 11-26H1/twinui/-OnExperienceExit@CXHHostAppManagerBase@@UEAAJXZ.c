/*
 * XREFs of ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1803A2DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z @ 0x18020B590 (-GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x1803A223C (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x1803A3758 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@QEAA_NXZ @ 0x1803A4390 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1803A4E3C (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     wcscmp_0 @ 0x1803BD450 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceExit(CXHHostAppManagerBase *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // r9d
  char *v5; // rbx
  int v6; // eax
  HostAppEnvironment *Instance; // rax
  char v8; // dl
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v15; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::GetImpl'::`2'::impl) )
  {
    v9 = SetFullscreenCXHRunning(0);
    if ( v9 < 0 )
    {
      v10 = 607LL;
      goto LABEL_12;
    }
LABEL_13:
    Instance = HostAppEnvironment::GetInstance();
    v5 = (char *)this - 48;
    v8 = *((_BYTE *)this + 64);
    goto LABEL_14;
  }
  v15 = 0;
  if ( (int)GetDefaultUserSessionNextAppLaunch(&v15, v2, v3, v4) < 0 || !v15 )
  {
    v9 = SetFullscreenCXHRunning(0);
    if ( v9 < 0 )
    {
      v10 = 601LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_13;
    }
    goto LABEL_13;
  }
  v5 = (char *)this - 48;
  if ( wcscmp_0(L"Windows.Internal.ShellExperience.OobeContinuation", *((const wchar_t **)this + 9)) )
    goto LABEL_15;
  v6 = SetFullscreenCXHRunning(0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x253,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v6);
  Instance = HostAppEnvironment::GetInstance();
  v8 = *((_BYTE *)this + 64);
LABEL_14:
  HostAppEnvironment::Cleanup(Instance, v8);
LABEL_15:
  v11 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v5 + 56LL))(v5);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x263,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
