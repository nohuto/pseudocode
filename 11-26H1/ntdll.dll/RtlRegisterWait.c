/*
 * XREFs of RtlRegisterWait
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDuplicateToken
 *     NtOpenThreadToken
 *     NtSetInformationThread
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpTpResumeImpersonation
 *     RtlReleaseSRWLockExclusive
 *     TpAllocWait
 *     TpSetDefaultPoolMaxThreads
 *     TpSetWaitEx
 */

NTSTATUS RtlRegisterWait(
        PHANDLE WaitHandle,
        HANDLE Handle,
        PWAIT_CALLBACK_ROUTINE Function,
        PVOID Context,
        ULONG Milliseconds,
        ULONG Flags)
{
  char v9; // r14
  HANDLE *NewTokenHandle; // rdi
  ACCESS_MASK v11; // edx
  int v12; // esi
  HANDLE *Heap_0; // rax
  HANDLE v14; // rsi
  int v15; // eax
  HANDLE TokenHandle; // [rsp+38h] [rbp-A0h] BYREF
  HANDLE *v18; // [rsp+40h] [rbp-98h]
  __int64 ThreadInformation; // [rsp+48h] [rbp-90h] BYREF
  TP_CALLBACK_ENVIRON_V3 CallbackEnviron; // [rsp+50h] [rbp-88h] BYREF

  *(&CallbackEnviron.Version + 1) = 0;
  memset_thunk_772440563353939046(&CallbackEnviron, 0, 0x44uLL);
  TokenHandle = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( (char *)Handle - 1 > (char *)0xFFFFFFFFFFFFFFFCLL || !Function )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = 0;
  NewTokenHandle = 0LL;
  v18 = 0LL;
  *WaitHandle = 0LL;
  ThreadInformation = 0LL;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    goto LABEL_9;
  }
  v11 = 6;
  if ( (Flags & 0x100) == 0 )
  {
    v11 = 4;
  }
  v12 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, v11, 1u, &TokenHandle);
  if ( v12 < 0 )
  {
    goto LABEL_27;
  }
  ThreadInformation = 0LL;
  v12 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v12 < 0 )
  {
    NtClose(TokenHandle);
    TokenHandle = 0LL;
  }
  else
  {
LABEL_9:
    Heap_0 = (HANDLE *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x60uLL);
    NewTokenHandle = Heap_0;
    v18 = Heap_0;
    if ( Heap_0 )
    {
      Heap_0[6] = 0LL;
      v14 = TokenHandle;
      *((_DWORD *)Heap_0 + 2) = Flags;
      *Heap_0 = 0LL;
      if ( (Flags & 0xFFFF0000) != 0 )
      {
        TpSetDefaultPoolMaxThreads(HIWORD(Flags));
      }
      if ( !v14
        || (Flags & 0x100) == 0
        || (v12 = NtDuplicateToken(v14, 4u, 0LL, 0, TokenImpersonation, NewTokenHandle), v12 >= 0) )
      {
        v9 = 1;
        NewTokenHandle[2] = 0LL;
        *((_DWORD *)NewTokenHandle + 6) = 0;
        NewTokenHandle[4] = Function;
        NewTokenHandle[5] = Context;
        NewTokenHandle[7] = Handle;
        if ( Milliseconds == -1 )
        {
          NewTokenHandle[8] = 0LL;
          NewTokenHandle[9] = 0LL;
        }
        else
        {
          NewTokenHandle[8] = (HANDLE)Milliseconds;
          NewTokenHandle[8] = (HANDLE)(-10000LL * Milliseconds);
          NewTokenHandle[9] = NewTokenHandle + 8;
        }
        NewTokenHandle[10] = 0LL;
        *((_DWORD *)NewTokenHandle + 22) = 0;
        CallbackEnviron.Version = 3;
        memset(&CallbackEnviron.Pool, 0, 52);
        CallbackEnviron.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
        CallbackEnviron.Size = 72;
        v15 = 0;
        if ( (Flags & 0xC4) != 0 )
        {
          CallbackEnviron.u.Flags = 2;
          v15 = 2;
        }
        if ( (Flags & 0x10) != 0 )
        {
          CallbackEnviron.u.Flags = v15 | 1;
        }
        CallbackEnviron.FinalizationCallback = (void (__fastcall *)(_TP_CALLBACK_INSTANCE *, void *))&RtlpTpWaitFinalizationCallback;
        v12 = TpAllocWait((PTP_WAIT *)NewTokenHandle + 6, RtlpTpWaitCallback, NewTokenHandle, &CallbackEnviron);
        if ( v12 >= 0 )
        {
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)NewTokenHandle + 2);
          *WaitHandle = NewTokenHandle;
          TpSetWaitEx((PTP_WAIT)NewTokenHandle[6], Handle, (PLARGE_INTEGER)NewTokenHandle[9], 0LL);
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)NewTokenHandle + 2);
          NewTokenHandle = 0LL;
          v18 = 0LL;
          v12 = 0;
        }
      }
    }
    else
    {
      v12 = -1073741801;
    }
  }
LABEL_27:
  if ( NewTokenHandle )
  {
    if ( v9 )
    {
      if ( *NewTokenHandle )
      {
        NtClose(*NewTokenHandle);
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, NewTokenHandle);
  }
  RtlpTpResumeImpersonation(TokenHandle);
  return v12;
}
