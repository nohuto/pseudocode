/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18009F4C0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18004DE50 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_ @ 0x18009F5AC (_lambda_d126972908aa0587684b284515f8aef3_--__lambda_d126972908aa0587684b284515f8aef3_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_((char *)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
