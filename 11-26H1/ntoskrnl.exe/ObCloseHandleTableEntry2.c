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
  char v11; // bp
  unsigned __int64 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rsi
  _EJOB *v16; // r12
  int v17; // ebp
  _QWORD *HandleExtraInfo; // rax
  char v19; // r13
  unsigned int Number; // eax
  unsigned __int64 v21; // r15
  AutoBoost *v22; // rax
  void *v23; // rdx
  signed __int8 v24; // cf
  AutoBoost *v25; // rcx
  __int64 v26; // rax
  volatile signed __int64 *v27; // rbx
  __int64 v28; // rax
  unsigned int v29; // r15d
  __int64 v30; // rbx
  signed __int64 v31; // r14
  _KPROCESS *v32; // r13
  char v33; // si
  _EJOB *ProcessServerSilo; // rax
  __int64 v35; // rdx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v38; // rax
  void *v39; // rdx
  AutoBoost *v40; // r14
  _BYTE *v41; // rdx
  __int64 v42; // r8
  int v43; // edx
  unsigned __int64 v44; // rax
  signed __int64 v45; // rdx
  __int64 v46; // rtt
  int v47; // ecx
  PRKPROCESS v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rdx
  signed __int32 v52[8]; // [rsp+0h] [rbp-128h] BYREF
  char v53; // [rsp+30h] [rbp-F8h]
  PRKPROCESS PROCESS; // [rsp+38h] [rbp-F0h]
  unsigned __int64 v55; // [rsp+40h] [rbp-E8h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-E0h]
  ULONG_PTR v57; // [rsp+50h] [rbp-D8h]
  unsigned __int64 v58; // [rsp+58h] [rbp-D0h]
  __int64 v59; // [rsp+60h] [rbp-C8h]
  __int64 v60; // [rsp+68h] [rbp-C0h]
  _KAPC_STATE SubjectContext; // [rsp+70h] [rbp-B8h] BYREF
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-88h] BYREF

  v60 = a7;
  v57 = a4;
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = a4;
  PROCESS = a3;
  HandlePointer = ExGetHandlePointer(a2);
  v11 = 0;
  v12 = HandlePointer >> 8;
  v13 = HandlePointer;
  v58 = HandlePointer >> 8;
  v14 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer));
  v53 = 0;
  v15 = ObTypeIndexTable[v14];
  if ( *(_QWORD *)(v15 + 168) )
  {
    v48 = PROCESS;
    if ( KeGetCurrentThread()->ApcState.Process != PROCESS )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      v48 = PROCESS;
      v11 = 1;
      v53 = 1;
    }
    if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)v48, v13 + 48, v8, a5) )
    {
      ExUnlockHandleTableEntry(a1, a2);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v11 )
      {
        KiUnstackDetachProcess((__int64)&ApcState, 0);
      }
      return 3221226037LL;
    }
  }
  v59 = *a2 >> 17;
  if ( (v59 & 1) == 0 || a6 )
  {
    if ( (xmmword_140FC1C10 & 0x40) != 0 )
    {
      v50 = v8;
      if ( PROCESS == PsInitialSystemProcess )
      {
        v50 = v8 | 0x80000000;
      }
      EtwpTraceHandle(4385, v50, (volatile signed __int64 *)(v13 + 48), v15);
    }
    v16 = 0LL;
    if ( a6 )
    {
      v17 = ExSweepSingleHandle(a1, a2);
    }
    else
    {
      if ( *(_QWORD *)(a1 + 96) )
      {
        ExpUpdateDebugInfo(a1, (__int64)KeGetCurrentThread(), v8, 2);
      }
      v17 = (unsigned __int16)((unsigned __int64)*(unsigned int *)a2 >> 1);
      *a2 = 0LL;
      _InterlockedOr(v52, 0);
      if ( *(_QWORD *)(a1 + 48) )
      {
        ExfUnblockPushLock(a1 + 48, 0LL);
      }
      v55 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( *(_DWORD *)(a1 + 4) )
      {
        HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)a1, v55);
        if ( HandleExtraInfo )
        {
          *HandleExtraInfo = 0LL;
        }
      }
      a2[1] = 0LL;
      v19 = *(_BYTE *)(a1 + 44) & 1;
      if ( v19 )
      {
        Number = 0;
      }
      else
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      v21 = (unsigned __int64)Number << 6;
      BugCheckParameter2 = v21 + a1 + 64;
      v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
      v24 = _interlockedbittestandset64((volatile signed __int32 *)(v21 + a1 + 64), 0LL);
      v25 = v22;
      v55 = (unsigned __int64)v22;
      if ( v24 )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v21 + a1 + 64), v22, (struct _KTHREAD *)(v21 + a1 + 64));
        v25 = (AutoBoost *)v55;
      }
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v25, v23);
        }
        else
        {
          *((_BYTE *)v25 + 10) = 1;
        }
      }
      if ( v19 )
      {
        v49 = *(_QWORD *)(v21 + a1 + 80);
        if ( v49 )
        {
          *(_QWORD *)(v49 + 8) = a2;
        }
        else
        {
          *(_QWORD *)(v21 + a1 + 72) = a2;
        }
        *(_QWORD *)(v21 + a1 + 80) = a2;
      }
      else
      {
        v26 = *(_QWORD *)(v21 + a1 + 72);
        a2[1] = v26;
        if ( !v26 )
        {
          *(_QWORD *)(v21 + a1 + 80) = a2;
        }
        *(_QWORD *)(v21 + a1 + 72) = a2;
      }
      --*(_DWORD *)(v21 + a1 + 88);
      v27 = (volatile signed __int64 *)BugCheckParameter2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v27);
      }
      KeAbPostRelease((ULONG_PTR)v27);
      v8 = v57;
      LOBYTE(v12) = v58;
    }
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( (v59 & 4) != 0 )
    {
      memset(&SubjectContext, 0, 32);
      SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext);
      SepAdtCloseObjectAuditAlarm(
        (unsigned __int16 *)&SeSubsystemName,
        v8 & 0xFFFFFFFFFFFFFFFCuLL,
        (struct _SECURITY_SUBJECT_CONTEXT *)&SubjectContext,
        v13 + 48,
        1);
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext);
    }
    v28 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v13 + 24) ^ v12);
    v29 = 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v30 = ObTypeIndexTable[v28];
    if ( (*(_BYTE *)(v30 + 66) & 0x10) != 0 || (*(_BYTE *)(v13 + 27) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v38 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v13 + 16), 0LL);
      v40 = v38;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 16), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 16), v38, (struct _KTHREAD *)(v13 + 16));
      }
      if ( v40 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v40, v39);
        }
        else
        {
          *((_BYTE *)v40 + 10) = 1;
        }
      }
      v31 = *(_QWORD *)(v13 + 8);
      v41 = (_BYTE *)(v13 + 27);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 8), 0xFFFFFFFFFFFFFFFFuLL) == 1
        && (*v41 & 8) != 0 )
      {
        *(_QWORD *)(v13 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v13 + 26) & 0x1F]) = 0LL;
      }
      if ( (*(_BYTE *)(v30 + 66) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v13 + 26) & 4) != 0 )
        {
          v42 = v13 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v13 + 26) & 7];
        }
        else
        {
          v42 = 0LL;
        }
        if ( (*v41 & 0x40) != 0 )
        {
          v43 = *(_DWORD *)(v42 + 8);
          v29 = v43 & 0xFFFFFF;
LABEL_60:
          *(_DWORD *)(v42 + 8) = v43 ^ ((v43 - 1) ^ v43) & 0xFFFFFF;
        }
        else
        {
          v47 = **(_DWORD **)v42;
          v42 = *(_QWORD *)v42 + 8LL;
          while ( v47 )
          {
            v43 = *(_DWORD *)(v42 + 8);
            if ( (v43 & 0xFFFFFF) != 0 && *(PRKPROCESS *)v42 == PROCESS )
            {
              v29 = *(_DWORD *)(v42 + 8) & 0xFFFFFF;
              goto LABEL_60;
            }
            v42 += 16LL;
            --v47;
          }
        }
        if ( !*(_BYTE *)(v42 + 11) && (*(_DWORD *)(v42 + 8) & 0xFFFFFF) == 0 )
        {
          *(_QWORD *)v42 = 0LL;
        }
      }
      _m_prefetchw((const void *)(v13 + 16));
      v44 = *(_QWORD *)(v13 + 16);
      v45 = v44 - 16;
      if ( v44 >> 4 <= 1 )
      {
        v45 = 0LL;
      }
      if ( (v44 & 2) != 0
        || (v46 = *(_QWORD *)(v13 + 16),
            v46 != _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 16), v45, v44)) )
      {
        ExfReleasePushLock((_QWORD *)(v13 + 16));
      }
      KeAbPostRelease(v13 + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    else
    {
      v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( *(_QWORD *)(v30 + 128) )
    {
      v32 = PROCESS;
      if ( KeGetCurrentThread()->ApcState.Process == PROCESS )
      {
        v33 = 0;
      }
      else
      {
        v33 = 1;
        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
        v16 = PsAttachSiloToCurrentThread(ProcessServerSilo);
        KeStackAttachProcess(v32, &SubjectContext);
      }
      v35 = v13 + 48;
      if ( (*(_BYTE *)(v30 + 67) & 4) != 0 )
      {
        guard_dispatch_icall_no_overrides((__int64)v32, v35, v29, v31, v60);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)v32, v35, v29, v31);
      }
      if ( v33 )
      {
        KiUnstackDetachProcess((__int64)&SubjectContext, 0);
        PsDetachSiloFromCurrentThread(v16);
      }
    }
    if ( v31 == 1 )
    {
      ObpDeleteNameCheck(v13);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 48));
    if ( v53 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( v17 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v13, -v17);
    }
    ObfDereferenceObjectWithTag((PVOID)(v13 + 48), 'nHbO');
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
    if ( v53 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    if ( KeGetCurrentThread()->ApcStateIndex == 1
      || (NtGlobalFlag & 0x400000) == 0 && !KeGetCurrentThread()->ApcState.Process[1].UserTime && !*(_QWORD *)(a1 + 96) )
    {
      return 3221226037LL;
    }
    return KeRaiseUserException(0xC0000235, v51);
  }
}
