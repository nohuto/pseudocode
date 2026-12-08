/*
 * XREFs of _GetQueueStatus
 * Callers:
 *     NtUserGetThreadState
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 */

__int64 __fastcall GetQueueStatus(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r12
  __int16 v3; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r15
  __int64 i; // rcx
  HANDLE **v9; // rax
  HANDLE *v10; // rdi
  int v11; // esi
  struct tagWND *v12; // rcx
  int v13; // r14d
  unsigned int DLT; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // esi
  PVOID *p_ApcContext; // rdi
  tagObjLock **v24; // rdi
  int v25; // ecx
  unsigned int v26; // ebx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+48h] [rbp-19h] BYREF
  __int128 v29; // [rsp+68h] [rbp+7h] BYREF
  char v30; // [rsp+78h] [rbp+17h]
  ULONG NumEntriesRemoved; // [rsp+C8h] [rbp+67h] BYREF
  LARGE_INTEGER Timeout; // [rsp+D0h] [rbp+6Fh] BYREF

  v2 = a1;
  v3 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v6 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(v7 + 8LL * (unsigned int)i + 1712) )
    {
      if ( (v3 & 8) != 0 )
      {
        v9 = (HANDLE **)PsGetCurrentThreadWin32Thread(i, v5);
        if ( v9 )
        {
          v10 = *v9;
        }
        else
        {
          v10 = 0LL;
        }
        NumEntriesRemoved = 0;
        memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
        Timeout.QuadPart = 0LL;
        v11 = 0;
        ZwSetIoCompletionEx(v10[209], v10[213], 0LL, (PVOID)0xFFFFFFFF80000001LL, 0, 0LL);
        while ( !ZwRemoveIoCompletionEx(v10[209], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0) )
        {
          if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
          {
            if ( LODWORD(IoCompletionInformation.ApcContext) != 0x80000000 )
            {
              break;
            }
            v11 = 1;
          }
          else
          {
            if ( IoCompletionInformation.ApcContext >= (PVOID)2
              || (v12 = (struct tagWND *)v10[(__int64)IoCompletionInformation.ApcContext + 214]) == 0LL )
            {
              BroadcastCoreMessagingApcContextError(
                (const struct tagTHREADINFO *)v10,
                (__int64)IoCompletionInformation.ApcContext);
              break;
            }
            xxxHandleCoreMessagingQueueCompletion(v12, &IoCompletionInformation, (PVOID)0x80000000LL);
          }
        }
        if ( v11 )
        {
          ZwAssociateWaitCompletionPacket(v10[212], v10[209], v10[211], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
        }
      }
      break;
    }
  }
  v13 = v3 & 0x5DFF;
  DLT = DLT_THREADINFO::getDLT();
  IoCompletionInformation.KeyContext = (PVOID)GetDomainLockRef(DLT);
  LOBYTE(IoCompletionInformation.ApcContext) = 0;
  UserSessionState = W32GetUserSessionState(v16, v15);
  LOBYTE(IoCompletionInformation.IoStatusBlock.Information) = 0;
  v30 = 0;
  IoCompletionInformation.IoStatusBlock.Pointer = (PVOID)(UserSessionState + 43528);
  v29 = 0LL;
  v20 = W32GetUserSessionState(v19, v18);
  v21 = 0LL;
  if ( v7 != v20 + 43200 )
  {
    v21 = v7 + 424;
  }
  *(_QWORD *)&v29 = v21;
  if ( !v30 )
  {
    v22 = 0;
    p_ApcContext = &IoCompletionInformation.ApcContext;
    do
    {
      if ( *(p_ApcContext - 1) )
      {
        if ( *(_BYTE *)p_ApcContext )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v22;
      p_ApcContext += 2;
    }
    while ( !v22 );
    v24 = (tagObjLock **)&v29;
    do
    {
      if ( *v24 )
      {
        tagObjLock::LockExclusive(*v24);
      }
      ++v6;
      ++v24;
    }
    while ( !v6 );
    v30 = 1;
  }
  v25 = *(_DWORD *)(*(_QWORD *)(v7 + 480) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 480) + 4LL), ~v13);
  v26 = v2 & (unsigned __int16)v25 & 0x5DFF | ((v2 & (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v7 + 480) + 8LL) & 0x5DFF) << 16);
  if ( !v30 )
  {
    return v26;
  }
  if ( (_QWORD)v29 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v29);
  }
  if ( !IoCompletionInformation.KeyContext )
  {
    return v26;
  }
  if ( !LOBYTE(IoCompletionInformation.ApcContext) )
  {
    tagDomLock::UnLockShared((tagDomLock *)IoCompletionInformation.KeyContext);
    return v26;
  }
  tagDomLock::UnLockExclusive((tagDomLock *)IoCompletionInformation.KeyContext);
  return v26;
}
