/*
 * XREFs of ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?IsMirrored@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?SetViewState@CWin32ApplicationView@@UEAAJI@Z
 *     _lambda_f58beaf1c957ff853694186b2dae5080_::operator()
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___::Invoke
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetWindow(CWin32ApplicationView *this, HWND *a2)
{
  *a2 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
  return 0LL;
}
