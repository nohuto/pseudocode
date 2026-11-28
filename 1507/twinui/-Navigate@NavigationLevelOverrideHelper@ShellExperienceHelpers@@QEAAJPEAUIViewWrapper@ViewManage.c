/*
 * XREFs of ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1800600BC
 * Callers:
 *     ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x180018CD4 (-RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18006F0B4 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shel.c)
 * Callees:
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x18001033C (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3)
{
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a1 )
  {
    if ( a3 )
    {
      *a1 = a3;
    }
    else
    {
      v10 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView((__int64)a1, a2, 0);
      v6 = v10;
      if ( v10 < 0 )
      {
        v8 = (unsigned int)v10;
        v9 = 114LL;
        goto LABEL_9;
      }
      *a1 = 0;
    }
    return 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5F,
      (unsigned int)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
      (const char *)(unsigned int)v5,
      v11);
  }
  else
  {
    a1[1] = a3;
    v6 = 0;
  }
  if ( v6 >= 0 )
    return 0LL;
  v8 = (unsigned int)v6;
  v9 = 109LL;
LABEL_9:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (unsigned int)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
    (const char *)v8,
    v11);
  return (unsigned int)v6;
}
