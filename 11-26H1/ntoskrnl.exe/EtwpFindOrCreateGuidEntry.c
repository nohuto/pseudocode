/*
 * XREFs of EtwpFindOrCreateGuidEntry
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpRegisterKMProvider
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAddGuidEntry
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwpFindOrCreateGuidEntry(__int64 a1, unsigned int *a2, unsigned int a3, char a4, char **a5)
{
  char *v5; // rbp
  __int64 v9; // r12
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // r8
  char **v12; // rsi
  unsigned __int64 *v13; // r14
  void *v14; // rdx
  AutoBoost *v15; // rbx
  char *i; // rbx
  __int64 v17; // rax
  __int64 result; // rax
  void *v19; // rbx
  ACCESS_MASK v20; // r9d
  unsigned int v21; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-58h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+B0h] [rbp+8h] BYREF
  NTSTATUS AccessStatus; // [rsp+C0h] [rbp+18h] BYREF

  v5 = 0LL;
  v9 = a3;
  CurrentThread = KeGetCurrentThread();
  v11 = a1 + 56LL * ((*a2 ^ a2[1] ^ a2[2] ^ a2[3]) & 0x3F);
  v12 = (char **)(v11 + 16 * (v9 + 45));
  --CurrentThread->KernelApcDisable;
  v13 = (unsigned __int64 *)(v11 + 768);
  v15 = (AutoBoost *)KeAbPreAcquire(v11 + 768, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v13, 0, v15, (struct _KLOCK_ENTRIES *)v13);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  for ( i = *v12; i != (char *)v12; i = *(char **)i )
  {
    v17 = *(_QWORD *)a2 - *((_QWORD *)i + 5);
    if ( *(_QWORD *)a2 == *((_QWORD *)i + 5) )
    {
      v17 = *((_QWORD *)a2 + 1) - *((_QWORD *)i + 6);
    }
    if ( !v17 && EtwpReferenceGuidEntry((ULONG_PTR)i) )
    {
      v5 = i;
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v5 || (v5 = EtwpAddGuidEntry(a1, a2, v9)) != 0LL )
  {
    result = 0LL;
    if ( a4 )
    {
      v19 = (void *)*((_QWORD *)v5 + 9);
      AccessStatus = 0;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      GrantedAccess = 0;
      SeCaptureSubjectContext(&SubjectContext);
      v20 = 2048;
      if ( (_DWORD)v9 == 2 )
      {
        v20 = 4096;
      }
      SeAccessCheck(
        v19,
        &SubjectContext,
        0,
        v20,
        0,
        0LL,
        (PGENERIC_MAPPING)&EtwpGenericMapping,
        1,
        &GrantedAccess,
        &AccessStatus);
      SeReleaseSubjectContext(&SubjectContext);
      v21 = AccessStatus;
      if ( AccessStatus < 0 )
      {
        EtwpUnreferenceGuidEntry(v5);
        result = v21;
        *a5 = 0LL;
      }
      else
      {
        *a5 = v5;
        return v21;
      }
    }
    else
    {
      *a5 = v5;
    }
  }
  else
  {
    *a5 = 0LL;
    return 3221225495LL;
  }
  return result;
}
