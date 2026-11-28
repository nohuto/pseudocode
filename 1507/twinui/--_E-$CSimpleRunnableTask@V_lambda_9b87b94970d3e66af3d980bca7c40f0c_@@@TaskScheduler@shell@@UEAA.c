/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18000B230
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     _lambda_9b87b94970d3e66af3d980bca7c40f0c_::__lambda_9b87b94970d3e66af3d980bca7c40f0c_ @ 0x18000B328 (_lambda_9b87b94970d3e66af3d980bca7c40f0c_--__lambda_9b87b94970d3e66af3d980bca7c40f0c_.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_9b87b94970d3e66af3d980bca7c40f0c_::__lambda_9b87b94970d3e66af3d980bca7c40f0c_((char *)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
