/*
 * XREFs of ??_E?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18004E100
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     _lambda_f68f68826bdf95a119de4176e65d829a_::__lambda_f68f68826bdf95a119de4176e65d829a_ @ 0x18004C6F4 (_lambda_f68f68826bdf95a119de4176e65d829a_--__lambda_f68f68826bdf95a119de4176e65d829a_.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_f68f68826bdf95a119de4176e65d829a_::__lambda_f68f68826bdf95a119de4176e65d829a_((__int64)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
