/*
 * XREFs of _lambda_883577567a0f696daa07c1141ace49bf_::operator() @ 0x180314690
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___::Invoke @ 0x1803152A0 (CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18009A628 (-HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationVi.c)
 */

__int64 __fastcall lambda_883577567a0f696daa07c1141ace49bf_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  _RTL_CRITICAL_SECTION *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v3 = (_RTL_CRITICAL_SECTION *)(*a1 + 632);
  EnterCriticalSection(v3);
  *(_DWORD *)(*a1 + 552) = *((_DWORD *)a1 + 2);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((__int64 *)(v1 + 624), a1[2]);
  v4 = BackStack::HandleTargetChanged(*a1 + 144, *(struct IUnknown **)(v1 + 560), *(_DWORD *)(*a1 + 552));
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BF,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 )
    LeaveCriticalSection(v3);
  return v5;
}
