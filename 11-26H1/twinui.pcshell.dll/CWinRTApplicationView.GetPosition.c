/*
 * XREFs of ?GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3244086198da98ac0fb1ddcbac704197_::_lambda_3244086198da98ac0fb1ddcbac704197_
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_45f761d2d247477984b20cf6ec7ae807___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_3244086198da98ac0fb1ddcbac704197___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinRTApplicationView::GetPosition(CWinRTApplicationView *this, struct _GUID *a2, IUnknown *a3)
{
  _OWORD *v4; // rbx
  int v5; // ebx
  IUnknown *v6; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  punk = a3;
  a3->lpVtbl = 0LL;
  v4 = (_OWORD *)lambda_3244086198da98ac0fb1ddcbac704197_::_lambda_3244086198da98ac0fb1ddcbac704197_(
                   (__int64)&v9,
                   (__int64)this,
                   a2,
                   &punk);
  punk = 0LL;
  GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_45f761d2d247477984b20cf6ec7ae807___((__int64 *)&punk);
  v5 = ShellPositionerHelpers::PerformCallbackOnView__lambda_3244086198da98ac0fb1ddcbac704197___(
         punk,
         (__int64)this,
         v4);
  v6 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    234LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
