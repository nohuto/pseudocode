/*
 * XREFs of NtUserGetQueueStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 */

__int64 __fastcall NtUserGetQueueStatus(unsigned __int16 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r14
  __int64 i; // rcx
  HANDLE **v9; // rax
  HANDLE *v10; // rdi
  int v11; // esi
  struct tagWND *v12; // rcx
  unsigned int DLT; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // esi
  PVOID *p_ApcContext; // rdi
  tagObjLock **v23; // rdi
  int v24; // ecx
  PVOID KeyContext; // rcx
  unsigned int v26; // ebx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+48h] [rbp-9h] BYREF
  __int128 v29; // [rsp+68h] [rbp+17h] BYREF
  char v30; // [rsp+78h] [rbp+27h]
  ULONG NumEntriesRemoved; // [rsp+B8h] [rbp+67h] BYREF
  LARGE_INTEGER Timeout; // [rsp+C0h] [rbp+6Fh] BYREF

  EnterSharedCrit(0LL, 1LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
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
      if ( (a1 & 8) != 0 )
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
  DLT = DLT_THREADINFO::getDLT();
  IoCompletionInformation.KeyContext = (PVOID)GetDomainLockRef(DLT);
  LOBYTE(IoCompletionInformation.ApcContext) = 0;
  UserSessionState = W32GetUserSessionState(v15, v14);
  LOBYTE(IoCompletionInformation.IoStatusBlock.Information) = 0;
  v30 = 0;
  IoCompletionInformation.IoStatusBlock.Pointer = (PVOID)(UserSessionState + 43528);
  v29 = 0LL;
  v19 = W32GetUserSessionState(v18, v17);
  v20 = 0LL;
  if ( v7 != v19 + 43200 )
  {
    v20 = v7 + 424;
  }
  *(_QWORD *)&v29 = v20;
  if ( !v30 )
  {
    v21 = 0;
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
      ++v21;
      p_ApcContext += 2;
    }
    while ( !v21 );
    v23 = (tagObjLock **)&v29;
    do
    {
      if ( *v23 )
      {
        tagObjLock::LockExclusive(*v23);
      }
      ++v6;
      ++v23;
    }
    while ( !v6 );
    v30 = 1;
  }
  v24 = *(_DWORD *)(*(_QWORD *)(v7 + 480) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 480) + 4LL), ~(a1 & 0x5DFF));
  KeyContext = (PVOID)(a1 & (unsigned __int16)v24 & 0x5DFF);
  v26 = (unsigned int)KeyContext | ((a1 & (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v7 + 480) + 8LL) & 0x5DFF) << 16);
  if ( v30 )
  {
    if ( (_QWORD)v29 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v29);
    }
    KeyContext = IoCompletionInformation.KeyContext;
    if ( IoCompletionInformation.KeyContext )
    {
      if ( LOBYTE(IoCompletionInformation.ApcContext) )
      {
        tagDomLock::UnLockExclusive((tagDomLock *)IoCompletionInformation.KeyContext);
      }
      else
      {
        tagDomLock::UnLockShared((tagDomLock *)IoCompletionInformation.KeyContext);
      }
    }
  }
  UserSessionSwitchLeaveCrit(KeyContext, v20);
  return v26;
}
