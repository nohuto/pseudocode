/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180547ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_18e866cb5d0754af39de133a62c1cca6_::__lambda_18e866cb5d0754af39de133a62c1cca6_ @ 0x180547DDC (_lambda_18e866cb5d0754af39de133a62c1cca6_--__lambda_18e866cb5d0754af39de133a62c1cca6_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_18e866cb5d0754af39de133a62c1cca6_::__lambda_18e866cb5d0754af39de133a62c1cca6_((__int64)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
