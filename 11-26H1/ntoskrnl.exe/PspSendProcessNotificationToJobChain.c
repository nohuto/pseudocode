/*
 * XREFs of PspSendProcessNotificationToJobChain
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     PspLockJobExclusiveUnlessRoot
 *     PspLockRootJobFromProcess
 *     PspSendJobNotification
 *     PspUnlockJobExclusive
 *     PspUnlockJobExclusiveUnlessRoot
 */

void __fastcall PspSendProcessNotificationToJobChain(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 i; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8[6]; // [rsp+28h] [rbp-30h] BYREF

  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  v8[0] = 0LL;
  PspLockRootJobFromProcess(a1, (__int64)CurrentThread, &v7, v8);
  for ( i = v7; i; i = *(_QWORD *)(i + 1304) )
  {
    PspLockJobExclusiveUnlessRoot(i);
    if ( *(_QWORD *)(i + 552) && ((1 << a2) & *(_DWORD *)(i + 1104)) != 0 )
    {
      PspSendJobNotification(i, a2, a3, 0);
    }
    PspUnlockJobExclusiveUnlessRoot(i);
  }
  PspUnlockJobExclusive(v8[0], (__int64)CurrentThread);
}
