/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x180372330
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator() @ 0x180371EDC (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--operator().c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::InternalResumeRT(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 408);
  v2 = 0LL;
  if ( v1 )
    v2 = v1 + 8;
  lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator()((__int64 *)(a1 + 72), v2);
  return 0LL;
}
