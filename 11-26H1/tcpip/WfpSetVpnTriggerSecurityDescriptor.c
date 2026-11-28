/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     StringCbCopyW @ 0x1401790DC (StringCbCopyW.c)
 *     StringCchLengthW @ 0x140179158 (StringCchLengthW.c)
 *     WfpCopyTriggerProcessEntryList @ 0x140179308 (WfpCopyTriggerProcessEntryList.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x140179B28 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpLookupTriggerProcessEntry @ 0x140179D50 (WfpLookupTriggerProcessEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x14017BD20 (WfpVpnStartDisconnectDebounceTimer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_PCNZWCH psz, _QWORD *a3)
{
  __int64 v6; // rax
  __int128 *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rsi
  void *v10; // rbx
  size_t v11; // rbx
  __int64 v12; // rsi
  __int128 *v13; // rbx
  __int64 v14; // rcx
  struct _KPROCESS *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int128 **v18; // rax
  __int128 *v19; // rax
  __int64 v20; // rcx
  __int128 *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rax
  int v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 *v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  void *v33; // [rsp+60h] [rbp-A0h] BYREF
  size_t pcchLength; // [rsp+68h] [rbp-98h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  __int128 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int128 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[24]; // [rsp+C8h] [rbp-38h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v43[8]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v44; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v45[128]; // [rsp+150h] [rbp+50h] BYREF

  v33 = 0LL;
  LOWORD(v28) = 0;
  BYTE2(v28) = 0;
  v29 = 0LL;
  pcchLength = 0LL;
  v31 = 0LL;
  memset(v43, 0, sizeof(v43));
  v32 = 0;
  v30 = 0;
  v38 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  memset(v41, 0, 20);
  v36 = 0LL;
  v37 = 0LL;
  memset(v45, 0, sizeof(v45));
  *a3 = 0LL;
  v44 = 0LL;
  v6 = WfpPoolAllocNonPaged(48LL, 0x6E707641u, (__int64 *)&v29);
  v7 = v29;
  LODWORD(v8) = v6;
  if ( v6 )
    goto LABEL_23;
  *((_QWORD *)v29 + 1) = v29;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v8 = WfpPoolAllocNonPaged(v9, 0x6E707641u, (__int64 *)&v33);
  if ( v8 )
    goto LABEL_23;
  v10 = v33;
  memmove(v33, Src, (unsigned int)v9);
  *((_QWORD *)v7 + 2) = v10;
  *((_DWORD *)v7 + 8) = v9;
  *((_DWORD *)v7 + 9) = 0;
  if ( qword_14022F6E0 )
    WfpCopyTriggerProcessEntryList(qword_14022F6E0, v7);
  StringCchLengthW(psz, 0x7FFFFFFFuLL, &pcchLength);
  v11 = 2 * pcchLength + 2;
  v8 = WfpPoolAllocNonPaged(v11, 0x6E707641u, (__int64 *)v7 + 3);
  if ( v8 )
  {
LABEL_23:
    if ( v7 )
      WfpFreeSecurityDescriptorEntry(v7);
  }
  else
  {
    StringCbCopyW(*((STRSAFE_LPWSTR *)v7 + 3), v11, psz);
    WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
    v12 = qword_14022F6E0;
    qword_14022F6E0 = (__int64)v7;
    if ( v12 )
    {
      *((_QWORD *)&v31 + 1) = &v31;
      *(_QWORD *)&v31 = &v31;
      WfpCopyTriggerProcessEntryList(v12, &v31);
      WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
      v13 = (__int128 *)v31;
      v35 = 0LL;
      LODWORD(v35) = 16;
      v14 = *(_QWORD *)(qword_14022F6E0 + 16);
      *(_QWORD *)v41 = &v44;
      *((_QWORD *)&v39 + 1) = &v35;
      *((_QWORD *)&v36 + 1) = &v30;
      *(_QWORD *)&v37 = &v32;
      *((_QWORD *)&v37 + 1) = v45;
      *((_QWORD *)&v35 + 1) = v14;
      *(_QWORD *)&v39 = 56LL;
      v40 = 0x2000000uLL;
      *(_QWORD *)&v36 = 0x100000028LL;
      v38 = 0LL;
      *(_OWORD *)&v41[8] = 0LL;
      if ( (__int128 *)v31 != &v31 )
      {
        do
        {
          v15 = (struct _KPROCESS *)*((_QWORD *)v13 + 2);
          v29 = v13;
          SeCaptureSubjectContextEx(0LL, v15, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          LOBYTE(v27) = 1;
          LOBYTE(v16) = 1;
          SeSrpAccessCheck(&SubjectContext, v16, &v39, &v36, 0LL, v27, v28, (_DWORD)v29);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          v17 = *(_QWORD *)v13;
          if ( v30 == 0x10000000 )
          {
            if ( *(__int128 **)(v17 + 8) != v13 || (v18 = (__int128 **)*((_QWORD *)v13 + 1), *v18 != v13) )
LABEL_22:
              __fastfail(3u);
            *v18 = (__int128 *)v17;
            *(_QWORD *)(v17 + 8) = v18;
            WfpPoolFree((void **)&v29);
          }
          v13 = (__int128 *)v17;
        }
        while ( (__int128 *)v17 != &v31 );
      }
      WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
      v19 = (__int128 *)v31;
      if ( (__int128 *)v31 != &v31 )
      {
        do
        {
          v20 = *((_QWORD *)v19 + 2);
          v21 = *(__int128 **)v19;
          v29 = v19;
          v22 = (_QWORD *)WfpLookupTriggerProcessEntry(v20);
          if ( v22 )
          {
            v23 = *v22;
            if ( *(_QWORD **)(*v22 + 8LL) != v22 )
              goto LABEL_22;
            v24 = (_QWORD *)v22[1];
            if ( (_QWORD *)*v24 != v22 )
              goto LABEL_22;
            v25 = qword_14022F6E0;
            *v24 = v23;
            *(_QWORD *)(v23 + 8) = v24;
            _InterlockedDecrement((volatile signed __int32 *)(v25 + 36));
            LODWORD(v43[0]) = 6;
            v43[3] = *(_QWORD *)(qword_14022F6E0 + 24);
            WfpDecrementTriggerCountAndQ(v43[3], v43, 0LL);
            WfpPoolFree((void **)&v29);
          }
          v19 = v21;
        }
        while ( v21 != &v31 );
      }
    }
    WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v28);
    if ( v12 )
    {
      WfpFreeSecurityDescriptorEntry(v12);
      if ( !globalTriggerCount )
        WfpVpnStartDisconnectDebounceTimer();
    }
  }
  return (unsigned int)v8;
}
