/*
 * XREFs of ExFlushTb
 * Callers:
 *     KeFlushEntireTb
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MiFlushTbList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExFlushTb(unsigned int a1, __int64 a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx

  CurrentThread = KeGetCurrentThread();
  if ( a3 != 1 )
  {
    return guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, a1, a2);
  }
  result = (__int64)CurrentThread->ApcState.Process;
  v7 = *(_QWORD *)(result + 1544);
  v8 = *(_QWORD *)(result + 2024);
  if ( v7 )
  {
    result = guard_dispatch_icall_no_overrides(v7, a1, a2);
  }
  if ( v8 )
  {
    return guard_dispatch_icall_no_overrides(v8, a1, a2);
  }
  return result;
}
