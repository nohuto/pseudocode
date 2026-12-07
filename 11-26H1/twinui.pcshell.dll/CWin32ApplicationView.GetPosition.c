/*
 * XREFs of ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3244086198da98ac0fb1ddcbac704197_::_lambda_3244086198da98ac0fb1ddcbac704197_
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_45f761d2d247477984b20cf6ec7ae807___
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWin32ApplicationView::GetPosition(CWin32ApplicationView *this, struct _GUID *a2, IUnknown *a3)
{
  unsigned int v4; // esi
  _OWORD *v5; // rbx
  int v6; // ebx
  IUnknown *v7; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  punk = a3;
  v4 = 0;
  a3->lpVtbl = 0LL;
  v5 = (_OWORD *)lambda_3244086198da98ac0fb1ddcbac704197_::_lambda_3244086198da98ac0fb1ddcbac704197_(
                   (__int64)&v10,
                   (__int64)this,
                   a2,
                   &punk);
  punk = 0LL;
  GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_45f761d2d247477984b20cf6ec7ae807___((__int64 *)&punk);
  v6 = ShellPositionerHelpers::PerformCallbackOnView__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___(
         punk,
         (__int64)this,
         v5);
  v7 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  return v4;
}
