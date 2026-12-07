/*
 * XREFs of SeCaptureSubjectContextEx
 * Callers:
 *     CmpIsSystemEntity
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     EtwpIsRegEntryAllowed
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExpCheckWakeTimerAccess
 *     IopXxxControlFile
 *     MiIsUserQueryVmCallerTrusted
 *     MiLockVirtualMemoryCheckPrivilege
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     ObpCaptureBoundaryDescriptor
 *     ObpVerifyCreatorAccessCheck
 *     PspCombineSecurityDomains
 *     PspOneDirectionSecurityDomainCombine
 *     SeComputeMandatoryDeniedAccess
 *     VfUtilIsLocalSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 */

void __stdcall SeCaptureSubjectContextEx(PETHREAD Thread, PEPROCESS Process, PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  struct _KTHREAD *CurrentThread; // r15
  void *v7; // rdx
  AutoBoost *v8; // rsi
  void *v9; // rsi
  _QWORD *v10; // rax

  SubjectContext->ProcessAuditId = Process[1].Header.WaitListHead.Flink;
  if ( Thread )
  {
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v8 = (AutoBoost *)KeAbPreAcquire((PETHREAD)((char *)Thread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Thread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&Thread[1].WaitBlockList, 0LL, v8, &Thread[1].WaitBlockList);
      }
      if ( v8 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v8, v7);
        }
        else
        {
          *((_BYTE *)v8 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v9 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v9, 'uSeS');
        SubjectContext->ImpersonationLevel = *((_DWORD *)&Thread[1].0 + 1) & 3;
      }
      else
      {
        v9 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)Thread, (__int64)CurrentThread);
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v9 = 0LL;
  }
  SubjectContext->ClientToken = v9;
  v10 = (_QWORD *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x75536553u);
  SubjectContext->PrimaryToken = v10;
  if ( SeTokenLeakTracking )
  {
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
}
