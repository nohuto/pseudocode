/*
 * XREFs of LdrSetDllDirectory
 * Callers:
 *     LdrpInitializePolicy
 * Callees:
 *     NtSetInformationThread
 *     RtlCreateUnicodeString
 *     RtlFreeHeap_0
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpSysVolFree
 *     wcschr
 *     ZwAlertThreadByThreadIdEx
 */

NTSTATUS LdrSetDllDirectory(PCUNICODE_STRING PathName)
{
  __int64 v1; // rdx
  _UNICODE_STRING v3; // xmm6
  wchar_t *Buffer; // rcx
  _QWORD *SchedulerSharedDataSlot; // rcx
  unsigned int i; // eax
  signed __int8 v8; // cf
  wchar_t *v9; // r14
  signed __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int j; // r8d
  _QWORD *v13; // rcx
  unsigned int k; // eax
  _QWORD *v15; // rdi
  bool v16; // zf
  _QWORD *v17; // rbx
  signed __int64 v18; // rax
  _QWORD *v19; // rdx
  unsigned int m; // r8d
  __int64 v21; // rdx
  signed __int64 v22; // rcx
  signed __int64 v23; // rtt
  _RTL_SRWLOCK *v24; // rsi
  _QWORD *v25; // rdx
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rax
  signed __int64 v29; // rax
  __int64 v30; // rdx
  signed __int64 v31; // rcx
  signed __int64 v32; // rtt
  _RTL_SRWLOCK *v33; // r15
  _QWORD *v34; // rdx
  __int64 v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // rax
  signed __int64 v38; // rax
  __int64 v39; // rcx
  _BYTE *v40; // rdi
  __int64 v41; // rcx
  _BYTE *v42; // rsi
  __int64 v43; // rdi
  void *v44; // rcx
  __int64 v45; // rsi
  void *v46; // rcx
  signed __int64 v47; // rax
  signed __int64 v48; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  DestinationString = 0LL;
  if ( (LdrpPolicyBits & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Buffer = PathName->Buffer;
  if ( Buffer )
  {
    if ( wcschr(Buffer, 0x3Bu) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( !RtlCreateUnicodeString(&DestinationString, PathName->Buffer) )
    {
      return STATUS_NO_MEMORY;
    }
    v3 = DestinationString;
  }
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v1 = i;
      if ( !SchedulerSharedDataSlot[i] )
      {
        SchedulerSharedDataSlot[i] = &LdrpDllDirectoryLock;
        break;
      }
    }
  }
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&LdrpDllDirectoryLock, 0LL);
  if ( v8 )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpDllDirectoryLock, v1);
  }
  v9 = LdrpDllDirectory.Buffer;
  LdrpDllDirectory = v3;
  v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, 0LL, 1LL);
  if ( v10 != 1 )
  {
    do
    {
      if ( (v10 & 4) != 0 || (v21 = 3LL, (v10 & 2) == 0) )
      {
        v21 = -1LL;
      }
      v22 = v21 + v10;
      v23 = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, v21 + v10, v10);
    }
    while ( v23 != v10 );
    if ( v21 == 3 )
    {
      v24 = &LdrpDllDirectoryLock;
      while ( 1 )
      {
        while ( (v22 & 1) != 0 )
        {
          v47 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, v22 - 4, v22);
          v16 = v22 == v47;
          v22 = v47;
          if ( v16 )
          {
            goto LABEL_12;
          }
        }
        v25 = (_QWORD *)(v22 & 0xFFFFFFFFFFFFFFF0uLL);
        v26 = *(_QWORD *)((v22 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v26 )
        {
          do
          {
            v27 = v25;
            v25 = (_QWORD *)*v25;
            v25[2] = v27;
            v26 = v25[1];
          }
          while ( !v26 );
          if ( v25 != (_QWORD *)(v22 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v22 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v26;
          }
        }
        if ( (*(_DWORD *)(v26 + 36) & 1) != 0 )
        {
          v28 = *(_QWORD *)(v26 + 16);
          if ( v28 )
          {
            break;
          }
        }
        v24 = 0LL;
        v29 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpDllDirectoryLock, 0LL, v22);
        v16 = v22 == v29;
        v22 = v29;
        if ( v16 )
        {
          goto LABEL_84;
        }
      }
      *(_QWORD *)((v22 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v28;
      *(_QWORD *)(v26 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpDllDirectoryLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_84:
        v43 = *(_QWORD *)(v26 + 16);
        v44 = *(void **)(v26 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v26 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v26 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v44, v24);
        }
        v26 = v43;
      }
      while ( v43 );
    }
  }
LABEL_12:
  v11 = (__int64)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v11 )
  {
    for ( j = 0; j < 8; ++j )
    {
      v39 = *(_QWORD *)(v11 + 8LL * j);
      v40 = (_BYTE *)(v11 + 8LL * j);
      if ( (v39 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpDllDirectoryLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        *v40 = v39 | 2;
        if ( (char)v40[7] < 0 )
        {
          DestinationString = 0LL;
          *(_QWORD *)&DestinationString.Length = (v40 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
          NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &DestinationString, 0x10u);
        }
        *(_QWORD *)v40 = 0LL;
        break;
      }
    }
  }
  v13 = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v13 )
  {
    for ( k = 0; k < 8; ++k )
    {
      v11 = k;
      if ( !v13[k] )
      {
        v13[k] = &RtlpCachedPathLock;
        break;
      }
    }
  }
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&RtlpCachedPathLock, 0LL);
  if ( v8 )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlpCachedPathLock, v11);
  }
  v15 = RtlpDllSearchPath;
  RtlpDllSearchPath = 0LL;
  if ( !v15 || (v16 = v15[10] == 1LL, --v15[10], !v16) )
  {
    v15 = 0LL;
  }
  v17 = RtlpDllSearchPathWithOptions;
  RtlpDllSearchPathWithOptions = 0LL;
  if ( !v17 || (v16 = v17[10] == 1LL, --v17[10], !v16) )
  {
    v17 = 0LL;
  }
  v18 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, 0LL, 1LL);
  if ( v18 != 1 )
  {
    do
    {
      if ( (v18 & 4) != 0 || (v30 = 3LL, (v18 & 2) == 0) )
      {
        v30 = -1LL;
      }
      v31 = v30 + v18;
      v32 = v18;
      v18 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, v30 + v18, v18);
    }
    while ( v32 != v18 );
    if ( v30 == 3 )
    {
      v33 = &RtlpCachedPathLock;
      while ( 1 )
      {
        while ( (v31 & 1) != 0 )
        {
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, v31 - 4, v31);
          v16 = v31 == v48;
          v31 = v48;
          if ( v16 )
          {
            goto LABEL_25;
          }
        }
        v34 = (_QWORD *)(v31 & 0xFFFFFFFFFFFFFFF0uLL);
        v35 = *(_QWORD *)((v31 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v35 )
        {
          do
          {
            v36 = v34;
            v34 = (_QWORD *)*v34;
            v34[2] = v36;
            v35 = v34[1];
          }
          while ( !v35 );
          if ( v34 != (_QWORD *)(v31 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v31 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v35;
          }
        }
        if ( (*(_DWORD *)(v35 + 36) & 1) != 0 )
        {
          v37 = *(_QWORD *)(v35 + 16);
          if ( v37 )
          {
            break;
          }
        }
        v33 = 0LL;
        v38 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpCachedPathLock, 0LL, v31);
        v16 = v31 == v38;
        v31 = v38;
        if ( v16 )
        {
          goto LABEL_89;
        }
      }
      *(_QWORD *)((v31 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v37;
      *(_QWORD *)(v35 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&RtlpCachedPathLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_89:
        v45 = *(_QWORD *)(v35 + 16);
        v46 = *(void **)(v35 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v35 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v35 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v46, v33);
        }
        v35 = v45;
      }
      while ( v45 );
    }
  }
LABEL_25:
  v19 = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v19 )
  {
    for ( m = 0; m < 8; ++m )
    {
      v41 = v19[m];
      v42 = &v19[m];
      if ( (v41 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&RtlpCachedPathLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        *v42 = v41 | 2;
        if ( (char)v42[7] < 0 )
        {
          DestinationString = 0LL;
          *(_QWORD *)&DestinationString.Length = (v42 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
          NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &DestinationString, 0x10u);
        }
        *(_QWORD *)v42 = 0LL;
        break;
      }
    }
  }
  if ( v9 )
  {
    RtlpSysVolFree(v9);
  }
  if ( v15 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v15);
  }
  if ( v17 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v17);
  }
  return STATUS_WAIT_1;
}
