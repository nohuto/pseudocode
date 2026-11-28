/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180369630
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_ @ 0x180369554 (_lambda_c8bfdc82757ca140a155e25c4f77ce1e_--__lambda_c8bfdc82757ca140a155e25c4f77ce1e_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_c8bfdc82757ca140a155e25c4f77ce1e_>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_((__int64)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
