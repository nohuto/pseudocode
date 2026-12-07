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
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // esi
  PVOID *p_ApcContext; // rdi
  tagObjLock **v25; // rdi
  int v26; // ecx
  PVOID KeyContext; // rcx
  unsigned int v28; // ebx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+48h] [rbp-9h] BYREF
  __int128 v31; // [rsp+68h] [rbp+17h] BYREF
  char v32; // [rsp+78h] [rbp+27h]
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
  UserSessionState = W32GetUserSessionState(v15, v14, v16);
  LOBYTE(IoCompletionInformation.IoStatusBlock.Information) = 0;
  v32 = 0;
  IoCompletionInformation.IoStatusBlock.Pointer = (PVOID)(UserSessionState + 43528);
  v31 = 0LL;
  v21 = W32GetUserSessionState(v19, v18, v20);
  v22 = 0LL;
  if ( v7 != v21 + 43200 )
  {
    v22 = v7 + 424;
  }
  *(_QWORD *)&v31 = v22;
  if ( !v32 )
  {
    v23 = 0;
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
      ++v23;
      p_ApcContext += 2;
    }
    while ( !v23 );
    v25 = (tagObjLock **)&v31;
    do
    {
      if ( *v25 )
      {
        tagObjLock::LockExclusive(*v25);
      }
      ++v6;
      ++v25;
    }
    while ( !v6 );
    v32 = 1;
  }
  v26 = *(_DWORD *)(*(_QWORD *)(v7 + 480) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 480) + 4LL), ~(a1 & 0x5DFF));
  KeyContext = (PVOID)(a1 & (unsigned __int16)v26 & 0x5DFF);
  v28 = (unsigned int)KeyContext | ((a1 & (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v7 + 480) + 8LL) & 0x5DFF) << 16);
  if ( v32 )
  {
    if ( (_QWORD)v31 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v31);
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
  UserSessionSwitchLeaveCrit(KeyContext, v22);
  return v28;
}
