/*
 * XREFs of RtlpWaitOnCriticalSection
 * Callers:
 *     RtlpEnterCriticalSectionContended
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     NtWaitForAlertByThreadId
 *     NtWaitForSingleObject
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpPossibleDeadlock
 *     RtlpWaitOnAddressRemoveWaitBlock
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadId
 *     ZwTerminateProcess
 */

int __fastcall RtlpWaitOnCriticalSection(_RTL_CRITICAL_SECTION *Address, int a2)
{
  struct _TEB *v2; // rbx
  unsigned int v3; // r12d
  LARGE_INTEGER *v5; // r15
  unsigned int v6; // r14d
  void *LockSemaphore; // rsi
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rcx
  unsigned __int64 v10; // r14
  struct _TEB *v11; // rcx
  _PEB *ProcessEnvironmentBlock; // rax
  signed __int64 v13; // rcx
  volatile signed __int64 *v14; // r9
  __int64 WaitOnAddressHashTable; // r13
  int **p_p_LockCount; // rdx
  unsigned __int64 v17; // r8
  signed __int64 v18; // rax
  signed __int64 v19; // rax
  unsigned __int64 v20; // rcx
  _QWORD *v21; // rbx
  __int64 i; // rdx
  char v23; // bl
  signed __int64 v24; // rtt
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r9
  struct _PEB *v30; // rax
  unsigned __int8 *v31; // rbx
  _DWORD *v32; // rcx
  _BYTE *v33; // rcx
  _QWORD *v34; // rdx
  _DWORD *v35; // rcx
  _BYTE *v36; // rcx
  _DWORD *v37; // rcx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  struct _TEB *v40; // rbx
  unsigned __int64 v41; // rdx
  unsigned int ContentionCount; // eax
  unsigned int v43; // ebx
  int v44; // eax
  _DWORD *v45; // rcx
  unsigned __int8 *v46; // rcx
  NTSTATUS v47; // ebx
  struct _TEB *v48; // rcx
  __int64 WowTebOffset; // rax
  __int64 v50; // rcx
  NTSTATUS v51; // ebx
  char v53; // [rsp+40h] [rbp-C0h]
  unsigned int v55; // [rsp+48h] [rbp-B8h]
  unsigned int v56; // [rsp+4Ch] [rbp-B4h]
  int *p_LockCount; // [rsp+50h] [rbp-B0h] BYREF
  void *UniqueThread; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v59; // [rsp+60h] [rbp-A0h]
  __int64 v60; // [rsp+68h] [rbp-98h]
  char **v61; // [rsp+70h] [rbp-90h]
  __int64 v62; // [rsp+78h] [rbp-88h] BYREF
  struct _TEB *v63; // [rsp+80h] [rbp-80h]
  _DWORD v64[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  int LockCount; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  void *OwningThread; // [rsp+B0h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v70; // [rsp+B8h] [rbp-48h]
  _BYTE Fields[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v72; // [rsp+C6h] [rbp-3Ah]

  v2 = NtCurrentTeb();
  v3 = 0;
  v53 = 0;
  v63 = v2;
  v55 = 0;
  if ( Address == &LdrpLoaderLock )
  {
    v53 = 1;
    v2->WaitingOnLoaderLock = 1;
  }
  if ( byte_1801C8928 )
  {
    goto LABEL_103;
  }
  if ( UseWOW64 )
  {
    v48 = NtCurrentTeb();
    WowTebOffset = v48->WowTebOffset;
    if ( (_DWORD)WowTebOffset )
    {
      if ( (int)WowTebOffset >= 0 )
      {
        v48 = (struct _TEB *)((char *)v48 + WowTebOffset);
      }
    }
    else
    {
      v48 = 0LL;
    }
    v50 = *(unsigned int *)(LODWORD(v48->NtTib.Self) + 0xCLL);
    if ( (_DWORD)v50 )
    {
      if ( *(_BYTE *)(v50 + 40) )
      {
LABEL_103:
        ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
      }
    }
  }
  v5 = &RtlpTimeout;
  if ( RtlpTimeoutDisable )
  {
    v5 = 0LL;
  }
  if ( !Address->LockSemaphore )
  {
    RtlpCreateDeferredCriticalSectionEvent((__int64)Address);
  }
  if ( Address->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL && (Address->SpinCount & 0x1000000) == 0 )
  {
    RtlpAddDebugInfoToCriticalSection((__int64)Address);
  }
  v6 = 0;
  v56 = 0;
  if ( Address->DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
  {
    ++Address->DebugInfo->ContentionCount;
  }
  LockSemaphore = Address->LockSemaphore;
  while ( 1 )
  {
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 552;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 898);
    }
    if ( *v9 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
    {
      v44 = Address->SpinCount & 0xFFFFFF;
      v64[0] = 0;
      v68 = v44;
      LockCount = Address->LockCount;
      OwningThread = Address->OwningThread;
      v64[1] = 388104192;
      v65 = 0LL;
      v66 = 0LL;
      v70 = Address;
      v45 = NtCurrentPeb()->SharedData;
      if ( v45 && *v45 )
      {
        v46 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
      }
      else
      {
        v46 = (_BYTE *)(&SharedUserData + 898);
      }
      NtTraceEvent((HANDLE)*v46, 0x20402u, 0x18u, v64);
    }
    if ( LockSemaphore != (void *)-1LL )
    {
      break;
    }
    v10 = ((unsigned __int64)&Address->LockCount >> 5) & 0x7F;
    while ( 1 )
    {
      UniqueThread = 0LL;
      v62 = 1LL;
      p_LockCount = &Address->LockCount;
      v60 = 0LL;
      v59 = 0LL;
      v61 = 0LL;
      v11 = NtCurrentTeb();
      UniqueThread = v11->ClientId.UniqueThread;
      ProcessEnvironmentBlock = v11->ProcessEnvironmentBlock;
      v13 = (signed __int64)ProcessEnvironmentBlock->WaitOnAddressHashTable[v10];
      v14 = (volatile signed __int64 *)&ProcessEnvironmentBlock->WaitOnAddressHashTable[v10];
      WaitOnAddressHashTable = (__int64)ProcessEnvironmentBlock->WaitOnAddressHashTable;
      while ( 1 )
      {
        p_p_LockCount = &p_LockCount;
        v17 = v13 ^ ((unsigned __int64)&p_LockCount ^ v13) & 0xFFFFFFFFFFFFFFFCuLL;
        v59 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (v13 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          p_p_LockCount = 0LL;
        }
        v61 = (char **)p_p_LockCount;
        if ( (v13 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          v17 |= 2uLL;
        }
        v18 = _InterlockedCompareExchange64(v14, v17, v13);
        if ( v13 == v18 )
        {
          break;
        }
        v13 = v18;
      }
      if ( (((unsigned __int8)v17 ^ (unsigned __int8)v13) & 2) != 0 )
      {
        v19 = *v14;
        do
        {
          v20 = v19 & 0xFFFFFFFFFFFFFFFCuLL;
          v21 = (_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
          for ( i = *(_QWORD *)((v19 & 0xFFFFFFFFFFFFFFFCuLL) + 32); !i; i = v21[4] )
          {
            v34 = v21;
            v21 = (_QWORD *)v21[2];
            v21[3] = v34;
          }
          *(_QWORD *)(v20 + 32) = i;
          v23 = v19 & 1;
          if ( (v19 & 1) != 0 )
          {
            v20 = 0LL;
          }
          v24 = v19;
          v19 = _InterlockedCompareExchange64(v14, v20, v19);
        }
        while ( v24 != v19 );
        if ( v23 )
        {
          v25 = v19 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v25 )
          {
            do
            {
              v26 = *(_QWORD *)(v25 + 16);
              if ( !_InterlockedExchange((volatile __int32 *)(v25 + 40), 2) )
              {
                ZwAlertThreadByThreadId(*(HANDLE *)(v25 + 8));
              }
              v25 = v26;
            }
            while ( v26 );
          }
        }
      }
      if ( Address->LockCount != a2 )
      {
        RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&p_LockCount);
        LODWORD(v30) = 0;
        goto LABEL_43;
      }
      if ( SharedUserData.UnparkedProcessorCount > 1u && SharedUserData.ProcessorFeatures[35] )
      {
        v27 = __rdtsc();
        v28 = v27;
        while ( 1 )
        {
          __asm { monitorx rax, rcx, rdx }
          if ( (v62 & 1) == 0 )
          {
            break;
          }
          v38 = v27;
          v39 = __rdtsc();
          v27 = v39;
          if ( v39 < v38 || v39 >= v28 )
          {
            break;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      if ( !_interlockedbittestandreset((volatile signed __int32 *)&v62, 0) )
      {
        LODWORD(v30) = 0;
        goto LABEL_42;
      }
      v47 = NtWaitForAlertByThreadId(Address, v5);
      if ( v47 != STATUS_TIMEOUT )
      {
        goto LABEL_91;
      }
      if ( _InterlockedExchange((volatile __int32 *)&v62, 4) != 2 )
      {
        RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&p_LockCount);
LABEL_91:
        LODWORD(v30) = 0;
        if ( v47 != STATUS_ALERTED )
        {
          LODWORD(v30) = v47;
        }
        goto LABEL_42;
      }
      v51 = NtWaitForAlertByThreadId(Address, 0LL);
      LODWORD(v30) = 0;
      if ( v51 != STATUS_ALERTED )
      {
        LODWORD(v30) = v51;
      }
LABEL_42:
      if ( (_DWORD)v30 == 258 )
      {
        break;
      }
LABEL_43:
      a2 = Address->LockCount;
      if ( (a2 & 2) == 0 )
      {
        goto LABEL_46;
      }
    }
    v6 = v56;
    v3 = v55;
LABEL_75:
    v40 = NtCurrentTeb();
    v41 = (__int64)(((unsigned __int128)(v5->QuadPart * (__int128)0x29406B2A1A85BD43LL) >> 64) - v5->QuadPart) >> 23;
    DbgPrintEx(0x65u, 1u, "RTL: Enter CriticalSection Timeout (%I64u secs) %d\n", v41 + (v41 >> 63), v3);
    if ( Address->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      ContentionCount = 0;
    }
    else
    {
      ContentionCount = Address->DebugInfo->ContentionCount;
    }
    DbgPrintEx(
      0x65u,
      0,
      "RTL: Pid.Tid %p.%p, owner tid %p Critical Section %p - ContentionCount == %u\n",
      v40->ClientId.UniqueProcess,
      v40->ClientId.UniqueThread,
      Address->OwningThread,
      Address,
      ContentionCount);
    v55 = ++v3;
    if ( Address->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      v43 = 0;
    }
    else
    {
      v43 = Address->DebugInfo->ContentionCount;
    }
    if ( v3 > 2 && Address != &LdrpLoaderLock && v43 == v6 )
    {
      RtlpPossibleDeadlock((unsigned __int64)Address);
    }
    v56 = v43;
    v6 = v43;
    DbgPrintEx(0x65u, 0, "RTL: Re-Waiting\n");
  }
  LODWORD(v30) = NtWaitForSingleObject(LockSemaphore, 0, v5);
  if ( (_DWORD)v30 == 258 )
  {
    goto LABEL_75;
  }
LABEL_46:
  if ( (int)v30 < 0 )
  {
    RtlRaiseStatus((NTSTATUS)v30);
  }
  if ( v53 )
  {
    v31 = (_BYTE *)(&SharedUserData + 900);
    v63->WaitingOnLoaderLock = 0;
    v30 = NtCurrentPeb();
    v32 = v30->SharedData;
    if ( v32 && *v32 )
    {
      v30 = NtCurrentPeb();
      v33 = (char *)v30->SharedData + 554;
    }
    else
    {
      v33 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v33 )
    {
      v30 = NtCurrentPeb();
      if ( (v30->TracingFlags & 4) != 0 )
      {
        v30 = NtCurrentPeb();
        v35 = v30->SharedData;
        if ( v35 && *v35 )
        {
          v30 = NtCurrentPeb();
          v36 = (char *)v30->SharedData + 555;
        }
        else
        {
          v36 = (_BYTE *)(&SharedUserData + 901);
        }
        if ( (*v36 & 0x20) != 0 )
        {
          memset_thunk_772440563353939046(Fields, 0, 0x240uLL);
          v72 = 5251;
          v37 = NtCurrentPeb()->SharedData;
          if ( v37 && *v37 )
          {
            v31 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          }
          LODWORD(v30) = NtTraceEvent((HANDLE)*v31, 0x402u, 0xAu, Fields);
        }
      }
    }
  }
  return (int)v30;
}
