/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803720E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::__lambda_565cbbba0e8d1f4b622c8ac73f430594_ @ 0x180371E34 (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--__lambda_565cbbba0e8d1f4b622c8ac73f430594_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_565cbbba0e8d1f4b622c8ac73f430594_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_565cbbba0e8d1f4b622c8ac73f430594_::__lambda_565cbbba0e8d1f4b622c8ac73f430594_((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
