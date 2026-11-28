/*
 * XREFs of ??_E?$CSimpleRunnableTaskParam@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180413410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_ @ 0x1804114F8 (_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_--__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_.c)
 */

// Hidden C++ exception states: #wind=3
CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_,CMemString<CMemString_PolicyCoTaskMem>>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  CoTaskMemFree(*((LPVOID *)this + 12));
  lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_((CAgileObjectContainer **)this + 9);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
