/*
 * XREFs of ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_RunAsyncTask@V_lambda_7a592dd01bec96b9bd7195563ca07b03_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_7a592dd01bec96b9bd7195563ca07b03_@@@Z @ 0x1802029BC (--$_RunAsyncTask@V_lambda_7a592dd01bec96b9bd7195563ca07b03_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180204098 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokePrint(__int64 a1, struct IImmersiveApplication *a2)
{
  CWRLObjectWithGITSite *v2; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CWRLObjectWithGITSite *)(a1 - 104);
  v4 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 104), a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 119LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CShellChromeControls::_RunAsyncTask<_lambda_7a592dd01bec96b9bd7195563ca07b03_>(v2, (__int64)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 148LL;
    goto LABEL_5;
  }
  return v5;
}
