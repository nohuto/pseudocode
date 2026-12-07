/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ
 * Callers:
 *     ?Release@CRunnableTask@@W7EAAKXZ
 *     ?Release@CRunnableTask@@WBA@EAAKXZ
 *     ?Release@CRunnableTask@@WBI@EAAKXZ
 *     ?Release@CRunnableTask@@WCA@EAAKXZ
 *     ?Release@CVerbStateTask@@UEAAKXZ
 *     CVerbStateTask_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 128LL))(this, 1LL);
  }
  return v1;
}
