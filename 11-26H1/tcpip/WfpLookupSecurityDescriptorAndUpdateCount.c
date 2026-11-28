/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1400ACFAC (WfpExitProcessNotifyRoutine.c)
 *     WfpProcessTokenUpdate @ 0x140179DE0 (WfpProcessTokenUpdate.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpAleAcquireProcessInformation @ 0x1400EDE40 (WfpAleAcquireProcessInformation.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140133D4C (WfpIncrementTriggerCountAndQ.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x140179D50 (WfpLookupTriggerProcessEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

bool __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  const void *v6; // rdi
  int v7; // r14d
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  ULONG_PTR *v12; // rcx
  _DWORD *v13; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  int v17; // [rsp+28h] [rbp-D8h]
  __int64 LockState; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR *v21; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+88h] [rbp-78h] BYREF
  __int128 v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[24]; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-20h]
  void *Buf2[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v32; // [rsp+100h] [rbp+0h]
  _QWORD v33[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v34; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v35[128]; // [rsp+160h] [rbp+60h] BYREF

  HIDWORD(LockState) = 0;
  v19 = 0;
  LOWORD(LockState) = 0;
  BYTE2(LockState) = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(v33, 0, sizeof(v33));
  v30 = 0LL;
  v25 = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  v32 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v28, 0, 20);
  v23 = 0LL;
  v24 = 0LL;
  memset(v35, 0, sizeof(v35));
  v21 = 0LL;
  v34 = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&LockState);
  v4 = qword_14022F6E0;
  if ( qword_14022F6E0 )
  {
    v5 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v20 = v5;
    if ( !a2 )
    {
      if ( !v5 )
        goto LABEL_18;
      v15 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) == v5 )
      {
        v16 = (_QWORD *)v5[1];
        if ( (_QWORD *)*v16 == v5 )
        {
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 36));
          LODWORD(v33[0]) = 6;
          v33[3] = *(_QWORD *)(qword_14022F6E0 + 24);
          WfpDecrementTriggerCountAndQ(v33[3], v33, 0LL);
          WfpPoolFree((void **)&v20);
          goto LABEL_18;
        }
      }
      goto LABEL_26;
    }
    if ( !v5 )
    {
      v6 = Buf2[0];
      *(_QWORD *)v28 = &v34;
      *((_QWORD *)&v26 + 1) = &v22;
      *((_QWORD *)&v23 + 1) = (char *)&LockState + 4;
      *(_QWORD *)&v24 = &v19;
      v22 = 0LL;
      *((_QWORD *)&v24 + 1) = v35;
      LODWORD(v22) = 16;
      *(_QWORD *)&v26 = 56LL;
      *(_OWORD *)&v28[8] = 0LL;
      v27 = 0x2000000uLL;
      *(_QWORD *)&v23 = 0x100000028LL;
      v25 = 0LL;
      do
      {
        if ( v6 )
        {
          WfpPoolFree(Buf2);
          v4 = qword_14022F6E0;
        }
        if ( !v4 || WfpPoolAllocNonPaged(*(int *)(v4 + 32), 0x6E707641u, (__int64 *)Buf2) )
          goto LABEL_18;
        v6 = Buf2[0];
        memmove(Buf2[0], *(const void **)(qword_14022F6E0 + 16), *(int *)(qword_14022F6E0 + 32));
        v7 = *(_DWORD *)(qword_14022F6E0 + 32);
        LODWORD(v32) = v7;
        *((_QWORD *)&v22 + 1) = v6;
        WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&LockState);
        LOBYTE(v17) = 1;
        LOBYTE(v8) = 1;
        SeSrpAccessCheck(&SubjectContext, v8, &v26, &v23, 0LL, v17, LockState, v19);
        WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&LockState);
        v4 = qword_14022F6E0;
      }
      while ( !qword_14022F6E0
           || *(_DWORD *)(qword_14022F6E0 + 32) != v7
           || memcmp(*(const void **)(qword_14022F6E0 + 16), v6, *(int *)(qword_14022F6E0 + 32)) );
      WfpPoolFree(Buf2);
      if ( HIDWORD(LockState) == 0x10000000 && !WfpAleAcquireProcessInformation((__int64)Process, &v21) )
      {
        if ( WfpPoolAllocNonPaged(24LL, 0x6E707641u, (__int64 *)&v20) )
        {
LABEL_17:
          v12 = v21;
          *((_DWORD *)v21 + 14) = 3;
          WfpAleDecrementWaitRef((__int64)(v12 + 9));
          goto LABEL_18;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_14022F6E0 + 36));
        LODWORD(v33[0]) = 5;
        v33[3] = *(_QWORD *)(qword_14022F6E0 + 24);
        WfpIncrementTriggerCountAndQ(v33[3], v33, 0LL);
        v9 = v20;
        v20[2] = Process;
        v10 = (_QWORD *)qword_14022F6E0;
        v11 = *(_QWORD *)qword_14022F6E0;
        if ( *(_QWORD *)(*(_QWORD *)qword_14022F6E0 + 8LL) == qword_14022F6E0 )
        {
          *v9 = v11;
          v9[1] = v10;
          *(_QWORD *)(v11 + 8) = v9;
          *v10 = v9;
          goto LABEL_17;
        }
LABEL_26:
        __fastfail(3u);
      }
    }
  }
LABEL_18:
  if ( gWfpPerProContext )
  {
    v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v13 == 4 )
      *v13 = 0;
  }
  NdisReleaseRWLock(Lock, (PLOCK_STATE_EX)&LockState);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return HIDWORD(LockState) == 0x10000000;
}
