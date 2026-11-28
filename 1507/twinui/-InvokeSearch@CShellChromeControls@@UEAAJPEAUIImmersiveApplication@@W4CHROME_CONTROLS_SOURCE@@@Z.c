/*
 * XREFs of ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_RunAsyncTask@V_lambda_cfe5ad40f2ac67df8f38ab01f2807029_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_cfe5ad40f2ac67df8f38ab01f2807029_@@@Z @ 0x180202B3C (--$_RunAsyncTask@V_lambda_cfe5ad40f2ac67df8f38ab01f2807029_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180204098 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeSearch(__int64 a1, struct IImmersiveApplication *a2)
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
    v6 = 97LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CShellChromeControls::_RunAsyncTask<_lambda_cfe5ad40f2ac67df8f38ab01f2807029_>(v2, (__int64)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 103LL;
    goto LABEL_5;
  }
  return v5;
}
