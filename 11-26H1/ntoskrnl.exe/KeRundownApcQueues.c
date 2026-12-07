/*
 * XREFs of KeRundownApcQueues
 * Callers:
 *     PspExitThread
 *     sub_140729000
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeForceResumeThread
 *     KeLeaveCriticalRegionThread
 *     KiAcquireReleaseThreadLock
 *     KiFlushQueueApc
 */

_QWORD *__fastcall KeRundownApcQueues(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rsi
  _QWORD *result; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rcx
  unsigned __int8 CurrentIrql; // cl

  --*(_WORD *)(a1 + 484);
  *(_DWORD *)(a1 + 116) &= ~0x4000u;
  KiAcquireReleaseThreadLock(a1);
  KeForceResumeThread(a1);
  KeLeaveCriticalRegionThread(a1);
  v2 = KiFlushQueueApc(a1, 1);
  v3 = v2;
  if ( v2 )
  {
    v5 = v2;
    do
    {
      v6 = v5[3];
      v7 = v5 - 2;
      v5 = (_QWORD *)*v5;
      if ( v6 )
      {
        guard_dispatch_icall_no_overrides((__int64)v7);
      }
      else
      {
        ExFreePoolWithTag(v7, 0);
      }
    }
    while ( v5 != v3 );
  }
  result = KiFlushQueueApc(a1, 0);
  if ( result || *(_DWORD *)(a1 + 484) )
  {
    CurrentIrql = KeGetCurrentIrql();
    KeBugCheckEx(0x20u, (ULONG_PTR)result, *(unsigned int *)(a1 + 484), CurrentIrql, 0LL);
  }
  return result;
}
