/*
 * XREFs of ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003D4B4
 * Callers:
 *     _lambda_d01d769641b0a3ac426af1e1f82876ea_::operator() @ 0x18003BEE0 (_lambda_d01d769641b0a3ac426af1e1f82876ea_--operator().c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x18003C554 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::DisableOverride(
        ShellExperienceHelpers::NavigationLevelOverrideHelper *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)this;
  if ( !*(_DWORD *)this )
  {
    v4 = -2147019873;
    v5 = 187LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"Desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 344LL))(
         a2,
         v3);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (int)"Desktop\\internal\\Shell\\inc\\private\\NavigationLevelOverrideHelper.h",
      (const char *)(unsigned int)v7);
  }
  else
  {
    if ( v3 == 5 )
      v3 = 4;
    *((_DWORD *)this + 1) = v3;
    v4 = 0;
  }
  if ( v4 < 0 )
  {
    v5 = 190LL;
    goto LABEL_3;
  }
  *(_DWORD *)this = 0;
  return 0LL;
}
