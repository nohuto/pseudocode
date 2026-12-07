/*
 * XREFs of SshNotifySystemSessionChange
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     CmpFreeTransientPoolWithTag
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     memset_0
 *     SshpAddBlockerDataToCache
 *     SshpDereferenceBlocker
 *     SshpFlushBlockerDataCache
 *     SshpQueryAndResetBlockerAccounting
 *     SshpReferenceBlocker
 *     SshpWriteBlocker
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SshNotifySystemSessionChange(int a1, __int64 a2)
{
  char v2; // bl
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r13d
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // eax
  int v10; // ebx
  int v11; // r15d
  int v12; // ebx
  struct _KLOCK_ENTRIES *v13; // r9
  AutoBoost *v14; // rax
  void *v15; // rdx
  struct _KLOCK_ENTRIES *v16; // r9
  signed __int8 v17; // cf
  AutoBoost *v18; // rbx
  PVOID *i; // rdi
  volatile signed __int64 *v20; // rsi
  AutoBoost *v21; // rax
  void *v22; // rdx
  AutoBoost *v23; // rbx
  PVOID *v24; // rbx
  char v25; // al
  unsigned __int64 *v26; // r12
  __int64 v27; // rcx
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // r14
  char *v31; // rax
  char *v32; // rdi
  char v33; // r12
  char *v34; // r13
  char v35; // si
  KSPIN_LOCK *v36; // r14
  __int64 result; // rax
  __int64 v38; // rsi
  unsigned int j; // r15d
  char v40[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh]
  __int64 v42; // [rsp+48h] [rbp-B8h]
  unsigned int v43; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v44[12]; // [rsp+54h] [rbp-ACh]
  PVOID v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  _BOOL8 v47; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h]
  ULONG v51[68]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v52[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v53[8]; // [rsp+230h] [rbp+130h] BYREF

  v50 = a2;
  v2 = a1;
  v41 = a1;
  memset_0(v53, 0, sizeof(v53));
  memset_0(v51, 0, 0x108uLL);
  v40[0] = 0;
  memset_0(v52, 0, sizeof(v52));
  v4 = SshpSessionId;
  v49 = SshpSessionId;
  v5 = SshpSessionId - 1;
  if ( SshpSessionType != 2 )
  {
    v5 = SshpSessionId;
  }
  v42 = v5;
  v45 = 0LL;
  v6 = 1 << v2;
  v7 = 0LL;
  v43 = 0;
  *(_DWORD *)&v44[8] = 0;
  *(_QWORD *)v44 = (unsigned int)(1 << v2);
  do
  {
    v8 = 48 * v7;
    v9 = *((unsigned __int8 *)&SshpBlockerCollections + 48 * v7 + 26);
    v10 = v9 & (1 << SshpSessionType);
    v11 = v9 & v6;
    if ( (v9 & v6) != 0 || v10 )
    {
      v25 = *((_BYTE *)&SshpBlockerCollections + v8 + 25);
      v26 = (ULONG_PTR *)((char *)&SshpBlockerCollections + v8);
      v48 = (ULONG_PTR *)((char *)&SshpBlockerCollections + v8);
      v27 = v4;
      if ( !v25 )
      {
        v27 = v5;
      }
      v46 = v27;
      v47 = v25 != 0;
      v28 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpBlockerCollections + v8, 0LL, 0LL, v3);
      v30 = v28;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v26, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v26, v28, (struct _KTHREAD *)v26);
      }
      if ( v30 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v30, v29);
        }
        else
        {
          *((_BYTE *)v30 + 10) = 1;
        }
      }
      v31 = (char *)&SshpBlockerCollections + v8 + 32;
      *(_DWORD *)((char *)&SshpBlockerCollections + v8 + 28) = *(_DWORD *)((_BYTE *)&SshpBlockerCollections + v8 + 28) & 0xFFFFFFFD | (v11 != 0 ? 2 : 0);
      v32 = *(char **)((char *)&SshpBlockerCollections + v8 + 32);
      if ( v32 != v31 )
      {
        v33 = v46;
        v34 = v31;
        v35 = v47;
        do
        {
          v36 = (KSPIN_LOCK *)*((_QWORD *)v32 + 12);
          SshpQueryAndResetBlockerAccounting((__int64)v36, v53, v52, v40);
          if ( v10 )
          {
            SshpWriteBlocker((__int64)v36, (ULONGLONG)v53, (ULONGLONG)v52, v40[0], v33, v35, &v45, &v43);
          }
          if ( v11 )
          {
            if ( !v10 )
            {
              SshpReferenceBlocker(v36, 1);
            }
          }
          else if ( v10 )
          {
            SshpDereferenceBlocker(v36, 1, 0);
          }
          v32 = *(char **)v32;
        }
        while ( v32 != v34 );
        v7 = *(_QWORD *)&v44[4];
        v26 = v48;
        v6 = *(_DWORD *)v44;
      }
      SSHSupportReleasePushLockExclusive((volatile signed __int64 *)v26);
      v4 = v49;
    }
    v5 = v42;
    *(_QWORD *)&v44[4] = ++v7;
  }
  while ( v7 != 9 );
  if ( SshpSessionType == 2 || (v12 = v41, SshpSessionType == 1) && v41 != 2 )
  {
    memset_0(v51, 0, 0x108uLL);
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpLibraryListLock, 0LL, 0LL, v13);
    v17 = _interlockedbittestandset64((volatile signed __int32 *)&SshpLibraryListLock, 0LL);
    v18 = v14;
    if ( v17 )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&SshpLibraryListLock,
        v14,
        (struct _KTHREAD *)&SshpLibraryListLock);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v15);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    for ( i = (PVOID *)SshpLibraryList; i != &SshpLibraryList; i = (PVOID *)*i )
    {
      v20 = (volatile signed __int64 *)(i + 2);
      v21 = (AutoBoost *)KeAbPreAcquire((__int64)(i + 2), 0LL, 0LL, v16);
      v23 = v21;
      if ( _interlockedbittestandset64((volatile signed __int32 *)i + 4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)i + 2, v21, (struct _KTHREAD *)(i + 2));
      }
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v23, v22);
        }
        else
        {
          *((_BYTE *)v23 + 10) = 1;
        }
      }
      v51[0] = *((_DWORD *)i + 6);
      v24 = (PVOID *)i[21];
      if ( v24 != i + 21 )
      {
        v38 = v42;
        do
        {
          for ( j = 0; j < *((_DWORD *)v24 + 10); ++j )
          {
            if ( v51[1] >= 8 )
            {
              SshpFlushBlockerDataCache(v51, v38);
            }
            SshpAddBlockerDataToCache(v51, (__int64)(v24 + 3), (__int64)&v24[4 * j + 6]);
          }
          v24 = (PVOID *)*v24;
        }
        while ( v24 != i + 21 );
        v20 = (volatile signed __int64 *)(i + 2);
      }
      SshpFlushBlockerDataCache(v51, v42);
      SSHSupportReleasePushLockExclusive(v20);
    }
    SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpLibraryListLock);
    v12 = v41;
  }
  if ( v45 )
  {
    CmpFreeTransientPoolWithTag(v45, 0x70687373u);
  }
  result = v50;
  SshpSessionId = v50;
  SshpSessionType = v12;
  return result;
}
