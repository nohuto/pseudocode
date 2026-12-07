/*
 * XREFs of TpTrimPools
 * Callers:
 *     LdrShutdownThread
 * Callees:
 *     NtClose
 *     NtSetInformationWorkerFactory
 *     NtWaitForMultipleObjects
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlSleepConditionVariableSRW
 */

void TpTrimPools()
{
  char *i; // rbx
  _RTL_SRWLOCK *v1; // r13
  _RTL_SRWLOCK *v2; // rbp
  unsigned __int64 v3; // r8
  NTSTATUS v4; // eax
  _QWORD *Heap_0; // r12
  _QWORD **v6; // rsi
  _QWORD *v7; // r15
  __int64 v8; // rdi
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  void **v14; // rax
  char v15; // r14
  unsigned int v16; // ebx
  __int64 v17; // rdx
  bool v18; // cc
  HANDLE *v19; // rdx
  ULONG v20; // ecx
  __int64 j; // rsi
  void **v22; // rsi
  void ***v23; // rdi
  void **v24; // rcx
  void **v25; // rax
  int WorkerFactoryInformation; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+10h] BYREF
  _RTL_SRWLOCK *v28; // [rsp+90h] [rbp+18h]
  char *v29; // [rsp+98h] [rbp+20h]

  WorkerFactoryInformation = 0;
  Timeout.QuadPart = -1000000LL;
  RtlAcquireSRWLockExclusive(&TppPoolpListLock);
  for ( i = (char *)TppPoolpList; i != (char *)&TppPoolpList; i = v29 )
  {
    v1 = (_RTL_SRWLOCK *)(i - 16);
    v29 = *(char **)i;
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)i - 2);
    if ( *(i - 7) )
    {
      goto LABEL_4;
    }
    v2 = (_RTL_SRWLOCK *)(i - 312);
    v28 = (_RTL_SRWLOCK *)(i - 312);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)i - 39);
    WorkerFactoryInformation = 0;
    if ( NtSetInformationWorkerFactory(*((HANDLE *)i - 41), WorkerFactoryTimeoutWaiters, &WorkerFactoryInformation, 4u) < 0
      || !WorkerFactoryInformation )
    {
      goto LABEL_34;
    }
    v3 = (2 * (WorkerFactoryInformation & 0x7FF)) | *((_DWORD *)i + 13) & 0xFFFFF001;
    *((_DWORD *)i + 13) = v3;
    if ( (((unsigned int)v3 >> 12) & 0x7FF) < (((unsigned int)v3 >> 1) & 0x7FF) )
    {
      v4 = 0;
      do
      {
        if ( v4 == STATUS_TIMEOUT )
        {
          break;
        }
        v4 = RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)i + 8, (PRTL_SRWLOCK)i - 39, &Timeout, 0);
        v3 = *((unsigned int *)i + 13);
      }
      while ( ((*((_DWORD *)i + 13) >> 12) & 0x7FFu) < ((*((_DWORD *)i + 13) >> 1) & 0x7FFu) );
    }
    if ( (v3 & 0x7FF000) == 0 )
    {
      *((_DWORD *)i + 13) = v3 & 0xFFFFF001;
LABEL_34:
      RtlReleaseSRWLockExclusive(v2);
LABEL_4:
      RtlReleaseSRWLockShared(v1);
      continue;
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 786432) | 8, 8 * ((v3 >> 12) & 0x7FF));
    if ( !Heap_0 )
    {
      v22 = (void **)(i + 72);
      while ( 1 )
      {
        v23 = (void ***)*v22;
        if ( *v22 == v22 )
        {
          break;
        }
        v24 = *v23;
        if ( (*v23)[1] != v23 || (v25 = v23[1], *v25 != v23) )
        {
LABEL_23:
          __fastfail(3u);
        }
        *v25 = v24;
        v24[1] = v25;
        NtClose(v23[2]);
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, v23);
      }
      *((_DWORD *)i + 13) &= 0xFF800001;
      goto LABEL_34;
    }
    v6 = (_QWORD **)(i + 72);
    v7 = RtlAllocateHeap_0(
           NtCurrentPeb()->ProcessHeap,
           (TppHeapTag + 786432) | 8,
           8 * (((unsigned __int64)*((unsigned int *)i + 13) >> 12) & 0x7FF));
    if ( v7 )
    {
      v8 = 0LL;
      while ( 1 )
      {
        v9 = *v6;
        if ( *v6 == v6 )
        {
          break;
        }
        Heap_0[v8] = v9[2];
        v7[v8] = v9;
        v10 = *v9;
        if ( *(_QWORD **)(*v9 + 8LL) != v9 )
        {
          goto LABEL_23;
        }
        v11 = (_QWORD *)v9[1];
        if ( (_QWORD *)*v11 != v9 )
        {
          goto LABEL_23;
        }
        *v11 = v10;
        v8 = (unsigned int)(v8 + 1);
        *(_QWORD *)(v10 + 8) = v11;
      }
      *((_DWORD *)i + 13) &= 0xFF800001;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)i - 39);
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)i - 2);
      v15 = 0;
      v16 = 0;
      do
      {
        v17 = v16 << 6;
        if ( (unsigned int)v17 >= (unsigned int)v8 )
        {
          break;
        }
        v18 = (int)v17 + 64 <= (unsigned int)v8;
        v19 = (HANDLE *)&Heap_0[v17];
        v20 = v8 & 0x3F;
        if ( v18 )
        {
          v20 = 64;
        }
        if ( NtWaitForMultipleObjects(v20, v19, WaitAll, 0, &Timeout) == STATUS_TIMEOUT )
        {
          break;
        }
        ++v16;
      }
      while ( v16 <= (unsigned int)v8 >> 6 );
      for ( j = 0LL; (unsigned int)j < (unsigned int)v8; j = (unsigned int)(j + 1) )
      {
        NtClose((HANDLE)Heap_0[j]);
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, (PVOID)v7[j]);
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, v7);
      v2 = v28;
    }
    else
    {
      while ( 1 )
      {
        v12 = *v6;
        if ( *v6 == v6 )
        {
          break;
        }
        v13 = (_QWORD *)*v12;
        if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        {
          goto LABEL_23;
        }
        v14 = (void **)v12[1];
        if ( *v14 != v12 )
        {
          goto LABEL_23;
        }
        *v14 = v13;
        v13[1] = v14;
        NtClose((HANDLE)v12[2]);
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, v12);
      }
      *((_DWORD *)i + 13) &= 0xFF800001;
      v15 = 1;
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, Heap_0);
    if ( v15 )
    {
      goto LABEL_34;
    }
  }
  RtlReleaseSRWLockExclusive(&TppPoolpListLock);
}
