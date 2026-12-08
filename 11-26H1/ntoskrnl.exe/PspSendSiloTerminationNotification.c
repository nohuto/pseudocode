/*
 * XREFs of PspSendSiloTerminationNotification
 * Callers:
 *     PspCompleteServerSiloShutdownDeferred
 * Callees:
 *     ExInitializeFastOwnerEntry
 *     memset_0
 *     PspLockJobShared
 *     PspSendJobNotification
 *     PspUnlockJobShared
 */

void __fastcall PspSendSiloTerminationNotification(_EJOB *a1, int a2)
{
  __int64 v2; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  _BYTE v5[80]; // [rsp+20h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(v5, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v5);
  PspLockJobShared((__int64)a1, CurrentThread, (ULONG_PTR)v5);
  if ( a1->CompletionPort && (a1->CompletionFilter & 0x2000) != 0 )
  {
    PspSendJobNotification((__int64)a1, 13LL, v2, 0);
  }
  PspUnlockJobShared((__int64)a1, CurrentThread, (ULONG_PTR)v5);
}
