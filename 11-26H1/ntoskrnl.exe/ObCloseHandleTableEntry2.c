/*
 * XREFs of ObCloseHandleTableEntry2
 * Callers:
 *     ExSweepHandleTable
 *     NtClose
 *     ObCloseHandle
 *     ObpCloseHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpTraceHandle
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpGetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     ExSweepSingleHandle
 *     ExUnlockHandleTableEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeRaiseUserException
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObpDeleteNameCheck
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 *     SeCaptureSubjectContext
 *     SepAdtCloseObjectAuditAlarm
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObCloseHandleTableEntry2(
        __int64 a1,
        __int64 *a2,
        _KPROCESS *a3,
        ULONG_PTR a4,
        unsigned __int8 a5,
        char a6,
        __int64 a7)
{
  ULONG_PTR v8; // r15
  unsigned __int64 HandlePointer; // rax
  struct _KLOCK_ENTRIES *v11; // r9
  char v12; // bp
  unsigned __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rax
  struct _OBJECT_TYPE *v16; // rsi
  _EJOB *v17; // r12
  int v18; // ebp
  _QWORD *HandleExtraInfo; // rax
  char v20; // r13
  unsigned int Number; // eax
  unsigned __int64 v22; // r15
  AutoBoost *v23; // rax
  void *v24; // rdx
  signed __int8 v25; // cf
  AutoBoost *v26; // rcx
  __int64 v27; // rax
  volatile signed __int64 *v28; // rbx
  struct _KLOCK_ENTRIES *v29; // r9
  __int64 v30; // rax
  unsigned int v31; // r15d
  __int64 v32; // rbx
  signed __int64 v33; // r14
  _KPROCESS *v34; // r13
  char v35; // si
  _EJOB *ProcessServerSilo; // rax
  __int64 v37; // rdx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v40; // rax
  void *v41; // rdx
  AutoBoost *v42; // r14
  _BYTE *v43; // rdx
  __int64 v44; // r8
  int v45; // edx
  unsigned __int64 v46; // rax
  signed __int64 v47; // rdx
  __int64 v48; // rtt
  int v49; // ecx
  PRKPROCESS v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rdx
  signed __int32 v54[8]; // [rsp+0h] [rbp-128h] BYREF
  char v55; // [rsp+30h] [rbp-F8h]
  PRKPROCESS PROCESS; // [rsp+38h] [rbp-F0h]
  unsigned __int64 v57; // [rsp+40h] [rbp-E8h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-E0h]
  ULONG_PTR v59; // [rsp+50h] [rbp-D8h]
  unsigned __int64 v60; // [rsp+58h] [rbp-D0h]
  __int64 v61; // [rsp+60h] [rbp-C8h]
  __int64 v62; // [rsp+68h] [rbp-C0h]
  _KAPC_STATE SubjectContext; // [rsp+70h] [rbp-B8h] BYREF
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-88h] BYREF

  v62 = a7;
  v59 = a4;
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = a4;
  PROCESS = a3;
  HandlePointer = ExGetHandlePointer(a2);
  v12 = 0;
  v13 = HandlePointer >> 8;
  v14 = HandlePointer;
  v60 = HandlePointer >> 8;
  v15 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer));
  v55 = 0;
  v16 = (struct _OBJECT_TYPE *)ObTypeIndexTable[v15];
  if ( v16->TypeInfo.OkayToCloseProcedure )
  {
    v50 = PROCESS;
    if ( KeGetCurrentThread()->ApcState.Process != PROCESS )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      v50 = PROCESS;
      v12 = 1;
      v55 = 1;
    }
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)v50, v14 + 48, v8, a5) )
    {
      ExUnlockHandleTableEntry(a1, a2);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v12 )
      {
        KiUnstackDetachProcess((__int64)&ApcState, 0);
      }
      return 3221226037LL;
    }
  }
  v61 = *a2 >> 17;
  if ( (v61 & 1) == 0 || a6 )
  {
    if ( (xmmword_140FC1C10 & 0x40) != 0 )
    {
      v52 = v8;
      if ( PROCESS == PsInitialSystemProcess )
      {
        v52 = v8 | 0x80000000;
      }
      EtwpTraceHandle(4385, v52, (volatile signed __int64 *)(v14 + 48), v16);
    }
    v17 = 0LL;
    if ( a6 )
    {
      v18 = ExSweepSingleHandle(a1, a2);
    }
    else
    {
      if ( *(_QWORD *)(a1 + 96) )
      {
        ExpUpdateDebugInfo(a1, (__int64)KeGetCurrentThread(), v8, 2);
      }
      v18 = (unsigned __int16)((unsigned __int64)*(unsigned int *)a2 >> 1);
      *a2 = 0LL;
      _InterlockedOr(v54, 0);
      if ( *(_QWORD *)(a1 + 48) )
      {
        ExfUnblockPushLock(a1 + 48, 0LL);
      }
      v57 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_DWORD *)(a1 + 4) )
      {
        HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)a1, v57);
        if ( HandleExtraInfo )
        {
          *HandleExtraInfo = 0LL;
        }
      }
      a2[1] = 0LL;
      v20 = *(_BYTE *)(a1 + 44) & 1;
      if ( v20 )
      {
        Number = 0;
      }
      else
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      v22 = (unsigned __int64)Number << 6;
      BugCheckParameter2 = v22 + a1 + 64;
      v23 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, v11);
      v25 = _interlockedbittestandset64((volatile signed __int32 *)(v22 + a1 + 64), 0LL);
      v26 = v23;
      v57 = (unsigned __int64)v23;
      if ( v25 )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v22 + a1 + 64), v23, (struct _KTHREAD *)(v22 + a1 + 64));
        v26 = (AutoBoost *)v57;
      }
      if ( v26 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v26, v24);
        }
        else
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      if ( v20 )
      {
        v51 = *(_QWORD *)(v22 + a1 + 80);
        if ( v51 )
        {
          *(_QWORD *)(v51 + 8) = a2;
        }
        else
        {
          *(_QWORD *)(v22 + a1 + 72) = a2;
        }
        *(_QWORD *)(v22 + a1 + 80) = a2;
      }
      else
      {
        v27 = *(_QWORD *)(v22 + a1 + 72);
        a2[1] = v27;
        if ( !v27 )
        {
          *(_QWORD *)(v22 + a1 + 80) = a2;
        }
        *(_QWORD *)(v22 + a1 + 72) = a2;
      }
      --*(_DWORD *)(v22 + a1 + 88);
      v28 = (volatile signed __int64 *)BugCheckParameter2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v28);
      }
      KeAbPostRelease((ULONG_PTR)v28);
      v8 = v59;
      LOBYTE(v13) = v60;
    }
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( (v61 & 4) != 0 )
    {
      memset(&SubjectContext, 0, 32);
      SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext);
      SepAdtCloseObjectAuditAlarm(
        (unsigned __int16 *)&SeSubsystemName,
        v8 & 0xFFFFFFFFFFFFFFFCuLL,
        (struct _SECURITY_SUBJECT_CONTEXT *)&SubjectContext,
        v14 + 48,
        1);
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext);
    }
    v30 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v14 + 24) ^ v13);
    v31 = 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v32 = ObTypeIndexTable[v30];
    if ( (*(_BYTE *)(v32 + 66) & 0x10) != 0 || (*(_BYTE *)(v14 + 27) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v40 = (AutoBoost *)KeAbPreAcquire(v14 + 16, 0LL, 0LL, v29);
      v42 = v40;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 16), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v14 + 16), v40, (struct _KTHREAD *)(v14 + 16));
      }
      if ( v42 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v42, v41);
        }
        else
        {
          *((_BYTE *)v42 + 10) = 1;
        }
      }
      v33 = *(_QWORD *)(v14 + 8);
      v43 = (_BYTE *)(v14 + 27);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 8), 0xFFFFFFFFFFFFFFFFuLL) == 1
        && (*v43 & 8) != 0 )
      {
        *(_QWORD *)(v14 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v14 + 26) & 0x1F]) = 0LL;
      }
      if ( (*(_BYTE *)(v32 + 66) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v14 + 26) & 4) != 0 )
        {
          v44 = v14 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v14 + 26) & 7];
        }
        else
        {
          v44 = 0LL;
        }
        if ( (*v43 & 0x40) != 0 )
        {
          v45 = *(_DWORD *)(v44 + 8);
          v31 = v45 & 0xFFFFFF;
LABEL_60:
          *(_DWORD *)(v44 + 8) = v45 ^ ((v45 - 1) ^ v45) & 0xFFFFFF;
        }
        else
        {
          v49 = **(_DWORD **)v44;
          v44 = *(_QWORD *)v44 + 8LL;
          while ( v49 )
          {
            v45 = *(_DWORD *)(v44 + 8);
            if ( (v45 & 0xFFFFFF) != 0 && *(PRKPROCESS *)v44 == PROCESS )
            {
              v31 = *(_DWORD *)(v44 + 8) & 0xFFFFFF;
              goto LABEL_60;
            }
            v44 += 16LL;
            --v49;
          }
        }
        if ( !*(_BYTE *)(v44 + 11) && (*(_DWORD *)(v44 + 8) & 0xFFFFFF) == 0 )
        {
          *(_QWORD *)v44 = 0LL;
        }
      }
      _m_prefetchw((const void *)(v14 + 16));
      v46 = *(_QWORD *)(v14 + 16);
      v47 = v46 - 16;
      if ( v46 >> 4 <= 1 )
      {
        v47 = 0LL;
      }
      if ( (v46 & 2) != 0
        || (v48 = *(_QWORD *)(v14 + 16),
            v48 != _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 16), v47, v46)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(v14 + 16));
      }
      KeAbPostRelease(v14 + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( *(_QWORD *)(v32 + 128) )
    {
      v34 = PROCESS;
      if ( KeGetCurrentThread()->ApcState.Process == PROCESS )
      {
        v35 = 0;
      }
      else
      {
        v35 = 1;
        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
        v17 = PsAttachSiloToCurrentThread(ProcessServerSilo);
        KeStackAttachProcess(v34, &SubjectContext);
      }
      v37 = v14 + 48;
      if ( (*(_BYTE *)(v32 + 67) & 4) != 0 )
      {
        guard_dispatch_icall_no_overrides((__int64)v34, v37, v31, v33, v62);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)v34, v37, v31, v33);
      }
      if ( v35 )
      {
        KiUnstackDetachProcess((__int64)&SubjectContext, 0);
        PsDetachSiloFromCurrentThread(v17);
      }
    }
    if ( v33 == 1 )
    {
      ObpDeleteNameCheck(v14);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 48));
    if ( v55 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( v18 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v14, -v18);
    }
    ObfDereferenceObjectWithTag((PVOID)(v14 + 48), 'nHbO');
    return 0LL;
  }
  else
  {
    if ( !a5 )
    {
      KeBugCheckEx(0x93u, v8, 0LL, 0LL, 0LL);
    }
    ExUnlockHandleTableEntry(a1, a2);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v55 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( KeGetCurrentThread()->ApcStateIndex == 1
      || (NtGlobalFlag & 0x400000) == 0 && !KeGetCurrentThread()->ApcState.Process[1].UserTime && !*(_QWORD *)(a1 + 96) )
    {
      return 3221226037LL;
    }
    return KeRaiseUserException(0xC0000235, v53);
  }
}
