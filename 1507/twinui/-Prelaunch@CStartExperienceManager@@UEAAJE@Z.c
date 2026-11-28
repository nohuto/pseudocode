/*
 * XREFs of ?Prelaunch@CStartExperienceManager@@UEAAJE@Z @ 0x18006A250
 * Callers:
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ @ 0x1800B49F0 (-Prelaunch@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DDA4 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::Prelaunch(CStartExperienceManager *this, char a2)
{
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // edi
  char v5; // al
  int v7; // eax
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    _InterlockedExchange((volatile __int32 *)this + 144, 1);
    v11 = (char *)this - 32;
    wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>(&v8, &v11);
    v3 = CSingleViewShellExperience::Launch((CSingleViewShellExperience *)(v2 + 256));
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14A,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      v5 = v9;
    }
    else
    {
      v5 = 0;
      v9 = 0;
      v4 = 0;
    }
    if ( v5 )
    {
      v9 = 0;
      _InterlockedExchange((volatile __int32 *)(v8 + 608), 0);
    }
  }
  else
  {
    v7 = CSingleViewShellExperience::Launch((CStartExperienceManager *)((char *)this + 256));
    v4 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x151,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
  }
  return v4;
}
