/*
 * XREFs of RtlpxLookupFunctionTable
 * Callers:
 *     EtwpProviderArrivalCallback
 *     LdrpInitializeProcess
 *     LdrpResolveForwarder
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckImageBase
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlPcToFileHeader
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlQueueWorkItem
 * Callees:
 *     NtSetInformationThread
 *     RtlCaptureImageExceptionValues
 *     RtlpAcquireSRWLockSharedContended
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadIdEx
 *     ZwQueryVirtualMemory
 */

char *__fastcall RtlpxLookupFunctionTable(PVOID BaseAddress, __int64 a2)
{
  bool v3; // zf
  char *v4; // rbx
  _QWORD *v6; // r9
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int i; // ecx
  unsigned __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  unsigned __int64 v13; // r10
  int *v14; // rdx
  signed __int64 v15; // rax
  unsigned __int64 v16; // rcx
  _QWORD *v17; // r8
  unsigned int k; // ecx
  __int64 v20; // rdx
  _BYTE *v21; // rsi
  unsigned __int64 v22; // rcx
  signed __int64 v23; // rdx
  signed __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 j; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  signed __int64 v30; // rdx
  signed __int64 v31; // rax
  _RTL_SRWLOCK *v32; // r14
  _QWORD *v33; // r9
  __int64 v34; // r8
  _QWORD *v35; // rax
  __int64 v36; // rax
  signed __int64 v37; // rax
  __int64 v38; // rsi
  void *v39; // rcx
  signed __int64 v40; // rax
  __int128 ThreadInformation; // [rsp+30h] [rbp-48h] BYREF
  __int64 v42; // [rsp+40h] [rbp-38h]
  char *v43; // [rsp+88h] [rbp+10h] BYREF

  v3 = LdrInitState == 3;
  v4 = 0LL;
  v43 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  if ( !v3 )
  {
LABEL_33:
    v42 = 0LL;
    ThreadInformation = 0LL;
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           BaseAddress,
           MemoryImageInformation,
           &ThreadInformation,
           0x18uLL,
           0LL) < 0
      || (v22 = ThreadInformation) == 0
      || (v42 & 2) != 0
      || (v42 & 1) != 0
      || (unsigned __int64)BaseAddress < (unsigned __int64)ThreadInformation )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    else
    {
      *(_DWORD *)(a2 + 16) = DWORD2(ThreadInformation);
      *(_QWORD *)(a2 + 8) = v22;
      if ( v22 )
      {
        RtlCaptureImageExceptionValues(v22, &v43, (unsigned int *)(a2 + 20));
        v4 = v43;
        *(_QWORD *)a2 = v43;
      }
    }
    return v4;
  }
  v6 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v6 = &SchedulerSharedDataSlot[i];
        *v6 = &LdrpInvertedFunctionTableSRWLock;
        break;
      }
    }
  }
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 17LL, 0LL);
  if ( v9 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, v6, v9);
  }
  if ( LdrpInvertedFunctionTables[0] != 1 )
  {
    v10 = 1;
    v11 = LdrpInvertedFunctionTables[0] - 1;
    while ( v11 >= v10 )
    {
      v12 = (v10 + v11) >> 1;
      v13 = *(_QWORD *)&LdrpInvertedFunctionTables[6 * v12 + 6];
      if ( (unsigned __int64)BaseAddress < v13 )
      {
        if ( !v12 )
        {
          break;
        }
        v11 = v12 - 1;
      }
      else
      {
        v14 = &LdrpInvertedFunctionTables[6 * v12];
        if ( (unsigned __int64)BaseAddress < v13 + (unsigned int)v14[8] )
        {
          *(_OWORD *)a2 = *((_OWORD *)v14 + 1);
          *(_QWORD *)(a2 + 16) = *((_QWORD *)v14 + 4);
          v4 = *(char **)a2;
          v43 = *(char **)a2;
          break;
        }
        v10 = v12 + 1;
      }
    }
  }
  v15 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 0LL, 17LL);
  v16 = v15;
  if ( v15 != 17 )
  {
    if ( (v15 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    while ( (v16 & 2) == 0 )
    {
      v23 = 0LL;
      if ( v16 >> 4 != 1 )
      {
        v23 = v16 - 16;
      }
      v24 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, v23, v16);
      v3 = v16 == v24;
      v16 = v24;
      if ( v3 )
      {
        goto LABEL_17;
      }
    }
    if ( (v16 & 8) != 0 )
    {
      v25 = (_QWORD *)(v16 & 0xFFFFFFFFFFFFFFF0uLL);
      for ( j = *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !j; j = v25[1] )
      {
        v25 = (_QWORD *)*v25;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(j + 32), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_17;
      }
      v27 = -9LL;
      v28 = -5LL;
    }
    else
    {
      v27 = -1LL;
      v28 = 3LL;
    }
    while ( 1 )
    {
      if ( (v16 & 4) != 0 || (v29 = v28, (v16 & 2) == 0) )
      {
        v29 = v27;
      }
      v30 = v29 + v16;
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, v29 + v16, v16);
      if ( v16 == v31 )
      {
        break;
      }
      v16 = v31;
    }
    if ( (v16 & 6) == 2 )
    {
      v32 = &LdrpInvertedFunctionTableSRWLock;
      while ( 1 )
      {
        while ( (v30 & 1) != 0 )
        {
          v40 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock,
                  v30 - 4,
                  v30);
          v3 = v30 == v40;
          v30 = v40;
          if ( v3 )
          {
            goto LABEL_17;
          }
        }
        v33 = (_QWORD *)(v30 & 0xFFFFFFFFFFFFFFF0uLL);
        v34 = *(_QWORD *)((v30 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
        if ( !v34 )
        {
          do
          {
            v35 = v33;
            v33 = (_QWORD *)*v33;
            v33[2] = v35;
            v34 = v33[1];
          }
          while ( !v34 );
          if ( v33 != (_QWORD *)(v30 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v30 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v34;
          }
        }
        if ( (*(_DWORD *)(v34 + 36) & 1) != 0 )
        {
          v36 = *(_QWORD *)(v34 + 16);
          if ( v36 )
          {
            break;
          }
        }
        v32 = 0LL;
        v37 = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 0LL, v30);
        v3 = v30 == v37;
        v30 = v37;
        if ( v3 )
        {
          goto LABEL_68;
        }
      }
      *(_QWORD *)((v30 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v36;
      *(_QWORD *)(v34 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)&LdrpInvertedFunctionTableSRWLock, 0xFFFFFFFFFFFFFFFBuLL);
      do
      {
LABEL_68:
        v38 = *(_QWORD *)(v34 + 16);
        v39 = *(void **)(v34 + 24);
        _interlockedbittestandset((volatile signed __int32 *)(v34 + 36), 2u);
        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v34 + 36), 1u) )
        {
          ZwAlertThreadByThreadIdEx(v39, v32);
        }
        v34 = v38;
      }
      while ( v38 );
    }
  }
LABEL_17:
  v17 = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v17 )
  {
    for ( k = 0; k < 8; ++k )
    {
      v20 = v17[k];
      v21 = &v17[k];
      if ( (v20 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpInvertedFunctionTableSRWLock & 0x7FFFFFFFFFFFFFFCLL) )
      {
        *v21 = v20 | 2;
        if ( (char)v21[7] < 0 )
        {
          ThreadInformation = 0LL;
          *(_QWORD *)&ThreadInformation = (v21 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
          NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
        }
        *(_QWORD *)v21 = 0LL;
        break;
      }
    }
  }
  if ( !v4 && byte_1801DD44C )
  {
    goto LABEL_33;
  }
  return v4;
}
