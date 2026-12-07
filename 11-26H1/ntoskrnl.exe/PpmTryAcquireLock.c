/*
 * XREFs of PpmTryAcquireLock
 * Callers:
 *     PoLatencySensitivityHint
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 */

char __fastcall PpmTryAcquireLock(__int64 a1)
{
  char v1; // bl
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v3; // eax
  struct _KTHREAD *v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  v1 = 0;
  Timeout.QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Timeout.QuadPart = 0LL;
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 22);
  v3 = KeWaitForSingleObject(&word_140F11CC8, Executive, 0, 0, &Timeout);
  v4 = KeGetCurrentThread();
  if ( v3 )
  {
    LODWORD(v6) = 22;
    KiClearSystemPriority((ULONG_PTR)v4, (int *)&v6);
    KeLeaveCriticalRegion();
  }
  else
  {
    v1 = 1;
    PpmPerfPolicyLock = (__int64)v4;
  }
  return v1;
}
