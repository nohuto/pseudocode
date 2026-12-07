/*
 * XREFs of EtwpUpdateLoggerSecurityDescriptor
 * Callers:
 *     EtwpUpdateTrace
 * Callees:
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateSession
 *     ExfAcquireReleasePushLockExclusive
 *     KeLeaveCriticalRegion
 *     ObDereferenceSecurityDescriptor
 *     ObLogSecurityDescriptor
 */

__int64 __fastcall EtwpUpdateLoggerSecurityDescriptor(__int64 a1, void *a2)
{
  int v3; // edi
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rcx
  signed __int32 v8[18]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = ObLogSecurityDescriptor(a2, &v9, 0x10u);
  if ( v3 >= 0 )
  {
    v5 = _InterlockedExchange64((volatile __int64 *)(a1 + 784), (v9 | 0xF) & -(__int64)(v9 != 0));
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    _InterlockedOr(v8, 0);
    if ( (EtwpSecurityLock & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)&EtwpSecurityLock);
    }
    KeLeaveCriticalRegion();
    ObDereferenceSecurityDescriptor(v5 & 0xFFFFFFFFFFFFFFF0uLL, (v5 & 0xF) + 1);
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CHANGE_SESSION_SD) )
    {
      EtwpEventWriteTemplateSession(v7, &ETW_EVENT_CHANGE_SESSION_SD, a1);
    }
  }
  return (unsigned int)v3;
}
