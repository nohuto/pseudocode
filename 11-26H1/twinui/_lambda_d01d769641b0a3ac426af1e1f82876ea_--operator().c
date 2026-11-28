/*
 * XREFs of _lambda_d01d769641b0a3ac426af1e1f82876ea_::operator() @ 0x18003BEE0
 * Callers:
 *     SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::OnIdleStateChanged @ 0x18003BED0 (SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___--OnIdleStateChanged.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z @ 0x18003C5F0 (--$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z.c)
 *     ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003D4B4 (-DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@Vie.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18003D564 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d01d769641b0a3ac426af1e1f82876ea_::operator()(_QWORD *a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v9; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdx
  ShellExperienceHelpers::NavigationLevelOverrideHelper *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v4 = 0LL;
  v13 = 0LL;
  if ( *a1 )
  {
    (*(void (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
      *a1,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v13);
    v4 = v13;
  }
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1[1] + 8LL);
    *(_BYTE *)(v5 + 53) = a2 != 0;
    SingleViewExperienceTelemetry::SessionIdleState<bool &>(v5 + 53);
    if ( *(_QWORD *)(v5 + 24) )
    {
      LOBYTE(v6) = *(_BYTE *)(v5 + 53);
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v5 + 88) + 96LL))(
             *(_QWORD *)(v5 + 88),
             v5,
             v6);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA6,
          (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v9);
      v10 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(v5 + 24);
      if ( v10 )
      {
        v11 = (ShellExperienceHelpers::NavigationLevelOverrideHelper *)(v5 + 72);
        if ( a2 )
          ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(v11, v10);
        else
          ShellExperienceHelpers::NavigationLevelOverrideHelper::DisableOverride(v11, v10);
      }
    }
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return 0LL;
}
