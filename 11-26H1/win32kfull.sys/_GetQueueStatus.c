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
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // esi
  PVOID *p_ApcContext; // rdi
  tagObjLock **v26; // rdi
  int v27; // ecx
  unsigned int v28; // ebx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+48h] [rbp-19h] BYREF
  __int128 v31; // [rsp+68h] [rbp+7h] BYREF
  char v32; // [rsp+78h] [rbp+17h]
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
  UserSessionState = W32GetUserSessionState(v16, v15, v17);
  LOBYTE(IoCompletionInformation.IoStatusBlock.Information) = 0;
  v32 = 0;
  IoCompletionInformation.IoStatusBlock.Pointer = (PVOID)(UserSessionState + 43528);
  v31 = 0LL;
  v22 = W32GetUserSessionState(v20, v19, v21);
  v23 = 0LL;
  if ( v7 != v22 + 43200 )
  {
    v23 = v7 + 424;
  }
  *(_QWORD *)&v31 = v23;
  if ( !v32 )
  {
    v24 = 0;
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
      ++v24;
      p_ApcContext += 2;
    }
    while ( !v24 );
    v26 = (tagObjLock **)&v31;
    do
    {
      if ( *v26 )
      {
        tagObjLock::LockExclusive(*v26);
      }
      ++v6;
      ++v26;
    }
    while ( !v6 );
    v32 = 1;
  }
  v27 = *(_DWORD *)(*(_QWORD *)(v7 + 480) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 480) + 4LL), ~v13);
  v28 = v2 & (unsigned __int16)v27 & 0x5DFF | ((v2 & (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v7 + 480) + 8LL) & 0x5DFF) << 16);
  if ( !v32 )
  {
    return v28;
  }
  if ( (_QWORD)v31 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v31);
  }
  if ( !IoCompletionInformation.KeyContext )
  {
    return v28;
  }
  if ( !LOBYTE(IoCompletionInformation.ApcContext) )
  {
    tagDomLock::UnLockShared((tagDomLock *)IoCompletionInformation.KeyContext);
    return v28;
  }
  tagDomLock::UnLockExclusive((tagDomLock *)IoCompletionInformation.KeyContext);
  return v28;
}
