/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount
 * Callers:
 *     WfpExitProcessNotifyRoutine
 *     WfpProcessTokenUpdate
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memmove
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpAleAcquireProcessInformation
 *     WfpAleDecrementWaitRef
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpLookupTriggerProcessEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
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
  __int64 v17; // [rsp+28h] [rbp-D8h]
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR *v22; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+88h] [rbp-78h] BYREF
  __int128 v28; // [rsp+98h] [rbp-68h]
  _BYTE v29[24]; // [rsp+A8h] [rbp-58h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-20h]
  void *Buf2[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v33; // [rsp+100h] [rbp+0h]
  __int64 v34[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v35; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v36[128]; // [rsp+160h] [rbp+60h] BYREF

  v19 = 0;
  v20 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(v34, 0, sizeof(v34));
  v31 = 0LL;
  v26 = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  v33 = 0LL;
  v23 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v29, 0, 20);
  v24 = 0LL;
  v25 = 0LL;
  memset(v36, 0, sizeof(v36));
  v22 = 0LL;
  v35 = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, &LockState);
  v4 = qword_14022F6E0;
  if ( qword_14022F6E0 )
  {
    v5 = WfpLookupTriggerProcessEntry((__int64)Process);
    v21 = v5;
    if ( !a2 )
    {
      if ( !v5 )
      {
        goto LABEL_18;
      }
      v15 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) == v5 )
      {
        v16 = (_QWORD *)v5[1];
        if ( (_QWORD *)*v16 == v5 )
        {
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 36));
          LODWORD(v34[0]) = 6;
          v34[3] = *(_QWORD *)(qword_14022F6E0 + 24);
          WfpDecrementTriggerCountAndQ(v34[3], (__int64)v34, 0);
          WfpPoolFree((void **)&v21);
          goto LABEL_18;
        }
      }
      goto LABEL_26;
    }
    if ( !v5 )
    {
      v6 = Buf2[0];
      *(_QWORD *)v29 = &v35;
      *((_QWORD *)&v27 + 1) = &v23;
      *((_QWORD *)&v24 + 1) = &v19;
      *(_QWORD *)&v25 = &v20;
      v23 = 0LL;
      *((_QWORD *)&v25 + 1) = v36;
      LODWORD(v23) = 16;
      *(_QWORD *)&v27 = 56LL;
      *(_OWORD *)&v29[8] = 0LL;
      v28 = 0x2000000uLL;
      *(_QWORD *)&v24 = 0x100000028LL;
      v26 = 0LL;
      do
      {
        if ( v6 )
        {
          WfpPoolFree(Buf2);
          v4 = qword_14022F6E0;
        }
        if ( !v4 || WfpPoolAllocNonPaged(*(int *)(v4 + 32), 'npvA', Buf2) )
        {
          goto LABEL_18;
        }
        v6 = Buf2[0];
        memmove(Buf2[0], *(const void **)(qword_14022F6E0 + 16), *(int *)(qword_14022F6E0 + 32));
        v7 = *(_DWORD *)(qword_14022F6E0 + 32);
        LODWORD(v33) = v7;
        *((_QWORD *)&v23 + 1) = v6;
        WfpReleaseFastWriteLock(&Lock, &LockState);
        LOBYTE(v17) = 1;
        LOBYTE(v8) = 1;
        SeSrpAccessCheck((__int64)&SubjectContext, v8, (__int64)&v27, (__int64)&v24, 0LL, v17);
        WfpAcquireFastReadLock(&Lock, &LockState);
        v4 = qword_14022F6E0;
      }
      while ( !qword_14022F6E0
           || *(_DWORD *)(qword_14022F6E0 + 32) != v7
           || memcmp(*(const void **)(qword_14022F6E0 + 16), v6, *(int *)(qword_14022F6E0 + 32)) );
      WfpPoolFree(Buf2);
      if ( v19 == 0x10000000 && !WfpAleAcquireProcessInformation((__int64)Process, &v22) )
      {
        if ( WfpPoolAllocNonPaged(0x18uLL, 'npvA', &v21) )
        {
LABEL_17:
          v12 = v22;
          *((_DWORD *)v22 + 14) = 3;
          WfpAleDecrementWaitRef((__int64)(v12 + 9));
          goto LABEL_18;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_14022F6E0 + 36));
        LODWORD(v34[0]) = 5;
        v34[3] = *(_QWORD *)(qword_14022F6E0 + 24);
        WfpIncrementTriggerCountAndQ(v34[3], v34, 0);
        v9 = v21;
        v21[2] = Process;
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
    {
      *v13 = 0;
    }
  }
  NdisReleaseRWLock(Lock, &LockState);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return v19 == 0x10000000;
}
