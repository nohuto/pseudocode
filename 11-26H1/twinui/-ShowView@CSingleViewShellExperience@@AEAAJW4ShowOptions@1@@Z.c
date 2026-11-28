/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180212588
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180211EB0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802126F0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1800B97F8 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800FF560 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::ShowView(__int64 a1, char a2)
{
  __int64 v4; // rdx
  CSingleViewShellExperience *v5; // rbx
  int v6; // esi
  int v8; // eax
  _QWORD *v9; // rsi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+60h] [rbp+18h] BYREF

  v5 = *(CSingleViewShellExperience **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                         (_lambda_aec159daf75c9a566e43618f77172940_ *)&v12,
                                         (struct CSearchSuggestionsProvider *)a1);
  if ( (a2 & 2) == 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 88) + 32LL))(*(_QWORD *)(v4 + 88));
    if ( v6 < 0 )
      goto LABEL_3;
  }
  *(_DWORD *)(a1 + 40) = 2;
  *(_QWORD *)(a1 + 64) = 0LL;
  v8 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
         (unsigned int *)(a1 + 72),
         *(ExperienceManagerUtils **)(a1 + 24),
         4u);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B5,
      (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v8);
  v9 = (_QWORD *)(a1 + 80);
  if ( (a2 & 1) != 0 || (*(int (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 72LL))(*v9) >= 0 || (a2 & 4) == 0 )
  {
    if ( (a2 & 2) == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 40LL))(*v9);
      if ( v6 < 0 )
      {
LABEL_3:
        CSingleViewShellExperience::UnboostDiskIo(v5);
        return (unsigned int)v6;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), a1);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 56LL))(*(_QWORD *)(a1 + 88), a1);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88), a1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3BB,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v10);
  }
  CSingleViewShellExperience::UnboostDiskIo(v5);
  return 0LL;
}
