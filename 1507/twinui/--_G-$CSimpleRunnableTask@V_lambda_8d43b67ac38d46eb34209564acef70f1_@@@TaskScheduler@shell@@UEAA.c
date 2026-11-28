/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1804133C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_8d43b67ac38d46eb34209564acef70f1_::__lambda_8d43b67ac38d46eb34209564acef70f1_ @ 0x180411534 (_lambda_8d43b67ac38d46eb34209564acef70f1_--__lambda_8d43b67ac38d46eb34209564acef70f1_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_8d43b67ac38d46eb34209564acef70f1_>::`scalar deleting destructor'(
        CRunnableTask *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_8d43b67ac38d46eb34209564acef70f1_::__lambda_8d43b67ac38d46eb34209564acef70f1_((__int64)this + 72, a2);
  CRunnableTask::~CRunnableTask(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
