/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     StringCbCopyW
 *     StringCchLengthW
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerProcessEntryList
 *     WfpDecrementTriggerCountAndQ
 *     WfpFreeSecurityDescriptorEntry
 *     WfpLookupTriggerProcessEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_PCNZWCH psz, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // r14d
  ULONG v9; // esi
  __int64 v10; // rax
  void *v11; // rbx
  SIZE_T v12; // rbx
  __int64 v13; // rax
  void **v14; // rsi
  __int128 *v15; // rbx
  __int64 v16; // rcx
  _KPROCESS *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int128 **v20; // rax
  __int128 *v21; // rax
  __int64 v22; // rcx
  __int128 *v23; // rbx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  __int64 v29; // [rsp+28h] [rbp-D8h]
  _LOCK_STATE_EX v30; // [rsp+30h] [rbp-D0h] BYREF
  __int128 *v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  void *v35; // [rsp+60h] [rbp-A0h] BYREF
  size_t pcchLength; // [rsp+68h] [rbp-98h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h] BYREF
  __int128 v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int128 v41; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v42; // [rsp+B8h] [rbp-48h]
  _BYTE v43[24]; // [rsp+C8h] [rbp-38h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v45[8]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v46; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v47[128]; // [rsp+150h] [rbp+50h] BYREF

  v35 = 0LL;
  *(_WORD *)&v30.OldIrql = 0;
  v30.Flags = 0;
  v31 = 0LL;
  pcchLength = 0LL;
  v33 = 0LL;
  memset(v45, 0, sizeof(v45));
  v34 = 0;
  v32 = 0;
  v40 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v37 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  memset(v43, 0, 20);
  v38 = 0LL;
  v39 = 0LL;
  memset(v47, 0, sizeof(v47));
  *a3 = 0LL;
  v46 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x30uLL, 'npvA', &v31);
  v7 = (__int64)v31;
  v8 = v6;
  if ( v6 )
  {
    goto LABEL_23;
  }
  *((_QWORD *)v31 + 1) = v31;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v10 = WfpPoolAllocNonPaged(v9, 'npvA', &v35);
  v8 = v10;
  if ( v10 )
  {
    goto LABEL_23;
  }
  v11 = v35;
  memmove(v35, Src, v9);
  *(_QWORD *)(v7 + 16) = v11;
  *(_DWORD *)(v7 + 32) = v9;
  *(_DWORD *)(v7 + 36) = 0;
  if ( qword_14022F6E0 )
  {
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_14022F6E0, v7);
  }
  StringCchLengthW(psz, 0x7FFFFFFFuLL, &pcchLength);
  v12 = 2 * pcchLength + 2;
  v13 = WfpPoolAllocNonPaged(v12, 'npvA', (_QWORD *)(v7 + 24));
  v8 = v13;
  if ( v13 )
  {
LABEL_23:
    if ( v7 )
    {
      WfpFreeSecurityDescriptorEntry((void **)v7);
    }
  }
  else
  {
    StringCbCopyW(*(STRSAFE_LPWSTR *)(v7 + 24), v12, psz);
    WfpAcquireFastWriteLock(&Lock, &v30);
    v14 = (void **)qword_14022F6E0;
    qword_14022F6E0 = v7;
    if ( v14 )
    {
      *((_QWORD *)&v33 + 1) = &v33;
      *(_QWORD *)&v33 = &v33;
      WfpCopyTriggerProcessEntryList((_QWORD **)v14, (__int64)&v33);
      WfpReleaseFastWriteLock(&Lock, &v30);
      v15 = (__int128 *)v33;
      v37 = 0LL;
      LODWORD(v37) = 16;
      v16 = *(_QWORD *)(qword_14022F6E0 + 16);
      *(_QWORD *)v43 = &v46;
      *((_QWORD *)&v41 + 1) = &v37;
      *((_QWORD *)&v38 + 1) = &v32;
      *(_QWORD *)&v39 = &v34;
      *((_QWORD *)&v39 + 1) = v47;
      *((_QWORD *)&v37 + 1) = v16;
      *(_QWORD *)&v41 = 56LL;
      v42 = 0x2000000uLL;
      *(_QWORD *)&v38 = 0x100000028LL;
      v40 = 0LL;
      *(_OWORD *)&v43[8] = 0LL;
      if ( (__int128 *)v33 != &v33 )
      {
        do
        {
          v17 = (_KPROCESS *)*((_QWORD *)v15 + 2);
          v31 = v15;
          SeCaptureSubjectContextEx(0LL, v17, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          LOBYTE(v29) = 1;
          LOBYTE(v18) = 1;
          SeSrpAccessCheck((__int64)&SubjectContext, v18, (__int64)&v41, (__int64)&v38, 0LL, v29);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          v19 = *(_QWORD *)v15;
          if ( v32 == 0x10000000 )
          {
            if ( *(__int128 **)(v19 + 8) != v15 || (v20 = (__int128 **)*((_QWORD *)v15 + 1), *v20 != v15) )
            {
LABEL_22:
              __fastfail(3u);
            }
            *v20 = (__int128 *)v19;
            *(_QWORD *)(v19 + 8) = v20;
            WfpPoolFree((void **)&v31);
          }
          v15 = (__int128 *)v19;
        }
        while ( (__int128 *)v19 != &v33 );
      }
      WfpAcquireFastWriteLock(&Lock, &v30);
      v21 = (__int128 *)v33;
      if ( (__int128 *)v33 != &v33 )
      {
        do
        {
          v22 = *((_QWORD *)v21 + 2);
          v23 = *(__int128 **)v21;
          v31 = v21;
          v24 = WfpLookupTriggerProcessEntry(v22);
          if ( v24 )
          {
            v25 = *v24;
            if ( *(_QWORD **)(*v24 + 8LL) != v24 )
            {
              goto LABEL_22;
            }
            v26 = (_QWORD *)v24[1];
            if ( (_QWORD *)*v26 != v24 )
            {
              goto LABEL_22;
            }
            v27 = qword_14022F6E0;
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
            _InterlockedDecrement((volatile signed __int32 *)(v27 + 36));
            LODWORD(v45[0]) = 6;
            v45[3] = *(_QWORD *)(qword_14022F6E0 + 24);
            WfpDecrementTriggerCountAndQ(v45[3], (__int64)v45, 0);
            WfpPoolFree((void **)&v31);
          }
          v21 = v23;
        }
        while ( v23 != &v33 );
      }
    }
    WfpReleaseFastWriteLock(&Lock, &v30);
    if ( v14 )
    {
      WfpFreeSecurityDescriptorEntry(v14);
      if ( !globalTriggerCount )
      {
        WfpVpnStartDisconnectDebounceTimer();
      }
    }
  }
  return v8;
}
