/*
 * XREFs of ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z @ 0x18006A0E0
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180079D2C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 * Callees:
 *     ??0CGCTask@@IEAA@XZ @ 0x18006A2E0 (--0CGCTask@@IEAA@XZ.c)
 */

struct CGCTask *__fastcall CGCTask_Create(struct CUADBLog *a1)
{
  HANDLE ProcessHeap; // rax
  struct CGCTask *result; // rax

  ProcessHeap = GetProcessHeap();
  result = (struct CGCTask *)HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  if ( result )
    result = CGCTask::CGCTask(result);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 300);
    *((_QWORD *)result + 9) = a1;
  }
  return result;
}
