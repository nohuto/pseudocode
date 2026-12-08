/*
 * XREFs of MiUnlockImageSection
 * Callers:
 *     MiLockPagableImageSection
 *     MmUnlockPagableImageSection
 * Callees:
 *     ExpUnblockPushLock
 *     KeLeaveCriticalRegionThread
 *     MiUnlockCodePage
 */

__int64 __fastcall MiUnlockImageSection(__int64 a1, volatile signed __int32 *a2, ULONG_PTR a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r10
  unsigned __int8 CurrentIrql; // si
  __int64 result; // rax
  signed __int32 v11[8]; // [rsp+0h] [rbp-58h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = *(unsigned int *)a2;
  v7 = *((unsigned int *)a2 + 1);
  v8 = v5 + 8 * v6;
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    --CurrentThread->KernelApcDisable;
  }
  result = (unsigned int)_InterlockedDecrement(a2 + 2);
  if ( !(_DWORD)result || (_DWORD)result == -1 )
  {
    KeBugCheckEx(0x1Au, 0x1010uLL, (__int64)(v8 << 25) >> 16, a3, (int)result);
  }
  if ( (_DWORD)result == 1 )
  {
    MiUnlockCodePage(v8, v5 + 8 * v7, 0);
    _InterlockedAdd(a2 + 2, 0xFFFFFFFF);
    _InterlockedOr(v11, 0);
    result = *(_QWORD *)&stru_140E2D510.SuspendEvent.Header.Lock;
    if ( *(_QWORD *)&stru_140E2D510.SuspendEvent.Header.Lock )
    {
      LODWORD(result) = ExpUnblockPushLock((volatile __int64 *)&stru_140E2D510.SuspendEvent.Header.Lock, 0LL, 0);
    }
  }
  if ( !CurrentIrql )
  {
    return (__int64)KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return result;
}
