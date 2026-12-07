/*
 * XREFs of PsGetNextSession
 * Callers:
 *     PfpProcessScenarioPhase
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopInvokeWin32Callout
 *     PopSendSuspendResumeApplicationNotification
 *     PsPerfLogSessionRundown
 *     PsQueryCpuQuotaInformation
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     PspLockProcessListExclusive
 *     PspSelectSessionAttachProcess
 *     PspUnlockProcessListExclusive
 */

__int64 *__fastcall PsGetNextSession(_QWORD *Object)
{
  PESILO CurrentServerSilo; // r14
  __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  __int64 *v7; // rax

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( Object )
  {
    v3 = Object[93];
  }
  else
  {
    v3 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive((__int64)CurrentThread);
  if ( v3 )
  {
    v5 = *(__int64 **)(v3 + 80);
  }
  else
  {
    v5 = (__int64 *)PsActiveSessionHead;
    if ( !PsActiveSessionHead )
    {
      PspUnlockProcessListExclusive((__int64)CurrentThread);
      return 0LL;
    }
  }
  v6 = 0LL;
  while ( v5 != &PsActiveSessionHead )
  {
    v7 = PspSelectSessionAttachProcess((__int64)(v5 - 10));
    v6 = v7;
    if ( v7 )
    {
      if ( !CurrentServerSilo || (PESILO)v5[10] == CurrentServerSilo )
      {
        break;
      }
      ObfDereferenceObjectWithTag(v7, 'yQsP');
      v6 = 0LL;
    }
    v5 = (__int64 *)*v5;
  }
  PspUnlockProcessListExclusive((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'yQsP');
  }
  return v6;
}
