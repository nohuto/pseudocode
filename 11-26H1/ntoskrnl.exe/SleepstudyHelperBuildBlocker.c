/*
 * XREFs of SleepstudyHelperBuildBlocker
 * Callers:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 *     SleepstudyHelper_RegisterComponentEx
 *     SleepstudyHelper_RegisterPdoWithParentGuid
 *     SleepstudyHelper_RegisterPdoWithParentHandle
 *     SleepstudyHelper_RegisterPdoWithParentPdo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     RtlInsertElementGenericTableAvl
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SshpCacheLookupBlocker
 *     SshpReferenceBlocker
 *     SshpTracingWriteBlockerStateRundown
 *     SSHSupportAllocateNonPaged
 *     SSHSupportIsPlatformAoAc
 *     SSHSupportQueryInterruptTime
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SleepstudyHelperBuildBlocker(__int64 *a1, PKSPIN_LOCK *a2)
{
  __int64 v3; // r12
  __int64 v4; // r15
  char *v5; // r14
  struct _KTHREAD *v6; // r13
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  int v10; // edi
  unsigned int v11; // eax
  ULONG v12; // edi
  ULONG v13; // edx
  _QWORD *NonPaged; // rbx
  char *Pool2; // rax
  char **v16; // rax
  ULONG v17; // r15d
  PKSPIN_LOCK v19; // rbx
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  ULONG_PTR *v23; // r8
  char **v24; // rax
  char *v25; // rcx
  PKSPIN_LOCK *v26; // rax
  __int64 v27; // r8
  int v28; // r9d
  int v29; // r10d
  int v30; // eax
  BOOLEAN NewElement[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Tag; // [rsp+34h] [rbp-CCh]
  PKSPIN_LOCK *v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  int v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD Buffer[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v40[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  int *v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  int *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  int *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  PKSPIN_LOCK **v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  _DWORD *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  __int64 v53; // [rsp+F0h] [rbp-10h]
  _DWORD v54[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]

  v33 = a2;
  SpinLock = 0LL;
  if ( !a1 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v3 = 48LL * *((int *)a1 + 2);
  if ( *((_BYTE *)&SshpBlockerCollections + v3 + 24) && !SSHSupportIsPlatformAoAc() )
  {
    return (unsigned int)-1073741637;
  }
  v4 = *a1;
  v5 = 0LL;
  v6 = (struct _KTHREAD *)(*a1 + 16);
  Tag = *(_DWORD *)(*a1 + 24);
  v7 = (AutoBoost *)KeAbPreAcquire(v6, 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64(&v6->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v6, v7, v6);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = SshpCacheLookupBlocker(v4, (__int64)a1, &SpinLock);
  if ( v10 >= 0 )
  {
    v19 = SpinLock;
    SshpReferenceBlocker(SpinLock, 0);
    *v33 = v19;
    NonPaged = 0LL;
  }
  else
  {
    if ( _InterlockedIncrement64(&SshpGlobalBlockerCount) > (unsigned int)SleepstudyHelperBlockerGlobalLimit
      || (v11 = *(_DWORD *)(v4 + 40), v11 >= SleepstudyHelperBlockerLibraryLimit) )
    {
      _InterlockedDecrement64(&SshpGlobalBlockerCount);
      if ( SshpTelemetryHandleRegistered
        && (unsigned int)dword_140E08490 > 5
        && tlgKeywordOn((__int64)&dword_140E08490, 0x400000000000LL) )
      {
        v34 = v29;
        v41 = &v34;
        v43 = &v35;
        v30 = -1;
        v42 = 4LL;
        v35 = v28;
        v44 = 4LL;
        if ( v27 <= 0xFFFFFFFFLL )
        {
          v30 = v27;
        }
        v36 = v30;
        v46 = 4LL;
        v45 = &v36;
        v37 = *(_DWORD *)(v4 + 40);
        v48 = 4LL;
        v47 = &v37;
        LODWORD(v33) = *(_DWORD *)(v4 + 24);
        v49 = &v33;
        v51 = v54;
        v53 = a1[7];
        v54[0] = *((unsigned __int16 *)a1 + 24);
        v55 = Buffer;
        v50 = 4LL;
        v52 = 2LL;
        v54[1] = 0;
        Buffer[0] = 0x1000000LL;
        v56 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E08490, &word_140053C1E, 0LL, 0LL, 10, v40);
      }
      NonPaged = SpinLock;
    }
    else
    {
      v12 = Tag;
      v13 = Tag;
      *(_DWORD *)(v4 + 40) = v11 + 1;
      NonPaged = SSHSupportAllocateNonPaged(0x138uLL, v13);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, v12);
      v5 = Pool2;
      if ( NonPaged && Pool2 )
      {
        NonPaged[38] = Pool2;
        *((_QWORD *)Pool2 + 14) = NonPaged;
        *NonPaged = 0LL;
        *((_DWORD *)NonPaged + 4) = 1;
        *((_DWORD *)NonPaged + 3) = 1;
        if ( *((_BYTE *)a1 + 88) )
        {
          *((_DWORD *)NonPaged + 2) |= 4u;
        }
        NonPaged[37] = a1[10];
        *((_QWORD *)Pool2 + 1) = Pool2;
        *(_QWORD *)Pool2 = Pool2;
        *((_QWORD *)Pool2 + 3) = Pool2 + 16;
        *((_QWORD *)Pool2 + 2) = Pool2 + 16;
        *((_QWORD *)Pool2 + 4) = v4;
        *((_DWORD *)Pool2 + 10) = *((_DWORD *)a1 + 2);
        *((_QWORD *)Pool2 + 12) = a1[8];
        *((_QWORD *)Pool2 + 13) = a1[9];
        *((_OWORD *)Pool2 + 3) = *((_OWORD *)a1 + 1);
        *((_OWORD *)Pool2 + 4) = *((_OWORD *)a1 + 2);
        *((_OWORD *)Pool2 + 5) = *((_OWORD *)a1 + 3);
        if ( !*(_DWORD *)(v4 + 44)
          || (Buffer[0] = 1LL,
              Buffer[1] = NonPaged,
              RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v4 + 48), Buffer, 0x10u, NewElement)) )
        {
          v16 = *(char ***)(v4 + 160);
          if ( *v16 != (char *)(v4 + 152) )
          {
            goto LABEL_20;
          }
          *(_QWORD *)v5 = v4 + 152;
          *((_QWORD *)v5 + 1) = v16;
          *v16 = v5;
          *(_QWORD *)(v4 + 160) = v5;
          SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&v6->Header.Lock);
          v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)&SshpBlockerCollections + v3), 0LL);
          v22 = v20;
          if ( _interlockedbittestandset64((volatile signed __int32 *)((char *)&SshpBlockerCollections + v3), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(
              (ULONG_PTR *)((char *)&SshpBlockerCollections + v3),
              v20,
              (struct _KTHREAD *)((char *)&SshpBlockerCollections + v3));
          }
          if ( v22 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v22, v21);
            }
            else
            {
              *((_BYTE *)v22 + 10) = 1;
            }
          }
          v23 = &SshpBlockerCollections;
          v24 = *(char ***)((char *)&SshpBlockerCollections + v3 + 40);
          v25 = (char *)&SshpBlockerCollections + v3 + 32;
          if ( *v24 != v25 )
          {
LABEL_20:
            __fastfail(3u);
          }
          *((_QWORD *)v5 + 3) = v24;
          *((_QWORD *)v5 + 2) = v25;
          *v24 = v5 + 16;
          *(ULONG_PTR *)((char *)&SshpBlockerCollections + v3 + 40) = (ULONG_PTR)(v5 + 16);
          *((_DWORD *)NonPaged + 2) ^= ((unsigned __int8)*((_DWORD *)NonPaged + 2) ^ (unsigned __int8)(2 * *(_DWORD *)((char *)&SshpBlockerCollections + v3 + 28))) & 2;
          if ( (*(_DWORD *)((_BYTE *)&SshpBlockerCollections + v3 + 28) & 1) != 0 )
          {
            NonPaged[4] = SSHSupportQueryInterruptTime();
          }
          if ( (v23[(unsigned __int64)v3 / 8 + 3] & 0x200000000LL) != 0 )
          {
            SshpReferenceBlocker(NonPaged, 1);
          }
          SSHSupportReleasePushLockExclusive((volatile signed __int64 *)((char *)&SshpBlockerCollections + v3));
          SshpTracingWriteBlockerStateRundown(&SLEEPSTUDY_EVT_BLOCKER_CREATED, NonPaged);
          v26 = v33;
          a1[10] = 0LL;
          v10 = 0;
          a1[8] = 0LL;
          a1[9] = 0LL;
          *((_OWORD *)a1 + 3) = 0LL;
          *v26 = NonPaged;
LABEL_31:
          SleepstudyHelperDestroyBlockerBuilder(a1);
          return (unsigned int)v10;
        }
      }
    }
    v10 = -1073741670;
  }
  if ( v4 )
  {
    SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&v6->Header.Lock);
  }
  v17 = Tag;
  if ( NonPaged )
  {
    CmpFreeTransientPoolWithTag(NonPaged, Tag);
  }
  if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, v17);
  }
  if ( v10 >= 0 )
  {
    goto LABEL_31;
  }
  return (unsigned int)v10;
}
