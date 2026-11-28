/*
 * XREFs of ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x180018DE0
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180250F38 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180018AE0 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D760 (-OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCEF8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewDestroyedBase(CSingleViewShellExperience *this)
{
  CStartExperienceManager *v2; // rdi
  __int64 (__fastcall *v3)(CStartExperienceManager *__hidden, struct CSingleViewShellExperience *); // rsi
  int v4; // eax
  unsigned int v5; // ebx
  CSingleViewShellExperience *v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CSingleViewShellExperience *v10; // [rsp+50h] [rbp+8h] BYREF

  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  v10 = this;
  wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>(&v7, &v10);
  v2 = (CStartExperienceManager *)*((_QWORD *)this + 11);
  v3 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, struct CSingleViewShellExperience *))(*(_QWORD *)v2 + 8LL);
  if ( v3 == CStartExperienceManager::OnViewDestroyed )
    v4 = CStartExperienceManager::OnViewDestroyed(v2, this);
  else
    v4 = v3(*((CStartExperienceManager **)this + 11), this);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x255,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v4,
      -2);
  if ( v8 )
  {
    v8 = 0;
    CSingleViewShellExperience::ResetViews(v7);
  }
  return v5;
}
