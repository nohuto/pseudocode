/*
 * XREFs of ExCheckFullProcessInformationAccess
 * Callers:
 *     EtwpQueryCoverageSamplerInformation
 *     EtwpSetCoverageSamplerInformation
 *     ExpGetProcessInformation
 *     NtPowerInformation
 *     NtSetDefaultLocale
 * Callees:
 *     ExpInitFullProcessSecurityInfo
 *     KeAlertThreadByThreadId
 *     KeLeaveCriticalRegionThread
 *     RtlRaiseStatus
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceComplete
 *     SeAccessCheckWithHint
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ExCheckFullProcessInformationAccess(char a1)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v2; // eax
  int v3; // edi
  struct _KTHREAD *v4; // rcx
  void *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+28h] BYREF
  PVOID Context; // [rsp+B0h] [rbp+30h] BYREF

  v14 = 0;
  v13 = 0;
  Context = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a1 != 1 )
  {
    return 3221225506LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = RtlRunOnceBeginInitialize(&ExpFullProcessInfoInit, 0, &Context);
  v3 = v2;
  if ( v2 < 0 )
  {
    goto LABEL_7;
  }
  if ( v2 == STATUS_PENDING )
  {
    if ( ExpInitFullProcessSecurityInfo((__int64)&ExpFullProcessInfoInit, 0LL, &Context) )
    {
      v3 = RtlRunOnceComplete(&ExpFullProcessInfoInit, 0, Context);
      if ( v3 >= 0 )
      {
        v3 = 0;
        goto LABEL_4;
      }
    }
    else
    {
      _m_prefetchw(&ExpFullProcessInfoInit);
      v7 = (__int64)ExpFullProcessInfoInit.Ptr & 3;
      if ( v7 == 1 )
      {
        v8 = _InterlockedExchange64((volatile __int64 *)&ExpFullProcessInfoInit, 0LL);
        if ( (v8 & 3) == 1 )
        {
          v3 = -1073741823;
          v9 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v9 )
          {
            do
            {
              v10 = *(_QWORD *)v9;
              v11 = *(_QWORD *)(v9 + 24);
              _interlockedbittestandset((volatile signed __int32 *)(v9 + 36), 2u);
              KeAlertThreadByThreadId(v11, v9, v6);
              v9 = v10;
            }
            while ( v10 );
          }
          goto LABEL_4;
        }
        v3 = -1073741734;
      }
      else
      {
        v3 = -1073741823;
        if ( v7 == 3 )
        {
          v3 = -1073741584;
        }
      }
    }
LABEL_7:
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    RtlRaiseStatus(v3);
  }
LABEL_4:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v13 = v3;
  if ( v3 >= 0 )
  {
    v4 = KeGetCurrentThread();
    SeCaptureSubjectContextEx(v4, v4->ApcState.Process, &SubjectContext);
    SeAccessCheckWithHint(
      (__int64)Context,
      7,
      &SubjectContext,
      0,
      1,
      0,
      0LL,
      (PGENERIC_MAPPING)&ExpRestrictedGenericMapping,
      1,
      &v14,
      &v13);
    SeReleaseSubjectContext(&SubjectContext);
    return (unsigned int)v13;
  }
  return (unsigned int)v3;
}
