/*
 * XREFs of RtlpAcquireSRWLockSharedContended
 * Callers:
 *     LdrpCallTlsInitializers
 *     LdrpGetFromMUIMemCache
 *     RtlAcquireSRWLockShared
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpTagContextUpdate
 *     RtlpxLookupFunctionTable
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlAbPreAcquire
 *     RtlBackoff
 *     RtlpOptimizeSRWLockList
 *     RtlpWaitCouldDeadlock
 *     ZwTerminateProcess
 */

__int64 __fastcall RtlpAcquireSRWLockSharedContended(volatile signed __int64 *Address, _QWORD *a2, unsigned __int64 a3)
{
  signed __int64 v6; // rcx
  __int64 result; // rax
  bool v8; // cl
  char *v9; // rdx
  bool v10; // zf
  signed __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  int i; // edx
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  __int128 v19; // [rsp+30h] [rbp-20h]
  __int128 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+30h] BYREF

  v21 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  while ( ((a3 & 2) != 0 || (a3 & 1) != 0 && !(a3 >> 4)) && (!RtlpSrwLockAllowImplicitUpgrade || (a3 & 1) != 0) )
  {
    if ( RtlpWaitCouldDeadlock() )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
    }
    *((_QWORD *)&v19 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    v8 = 0;
    DWORD1(v20) = 2;
    *(_QWORD *)&v19 = 0LL;
    if ( (a3 & 2) != 0 )
    {
      *((_QWORD *)&v18 + 1) = 0LL;
      LODWORD(v20) = -1;
      *(_QWORD *)&v18 = a3 & 0xFFFFFFFFFFFFFFF0uLL;
      v9 = (char *)((unsigned __int64)&v18 | a3 & 9 | 6);
      v8 = (a3 & 4) == 0;
    }
    else
    {
      LODWORD(v20) = -2;
      *((_QWORD *)&v18 + 1) = &v18;
      v9 = (char *)&v18 + 3;
    }
    v11 = _InterlockedCompareExchange64(Address, (signed __int64)v9, a3);
    v10 = a3 == v11;
    a3 = v11;
    if ( v10 )
    {
      if ( v8 )
      {
        RtlpOptimizeSRWLockList(Address, (signed __int64)v9);
      }
      if ( SharedUserData.UnparkedProcessorCount > 1u )
      {
        if ( SharedUserData.ProcessorFeatures[35] )
        {
          v12 = __rdtsc();
          v13 = v12 + (unsigned int)SRWLockSpinCycleCount;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (BYTE4(v20) & 2) == 0 )
            {
              break;
            }
            v15 = v12;
            v16 = __rdtsc();
            v12 = v16;
            if ( v16 < v15 || v16 >= v13 )
            {
              break;
            }
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        else
        {
          for ( i = 0;
                (BYTE4(v20) & 2) != 0 && i != SRWLockSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
                ++i )
          {
            _mm_pause();
          }
        }
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&v20 + 1, 1u) )
      {
        do
        {
          NtWaitForAlertByThreadId((PVOID)Address, 0LL);
          if ( a2 )
          {
            RtlAbPreAcquire((__int64)Address, a2);
          }
        }
        while ( (BYTE4(v20) & 4) == 0 );
      }
    }
    else
    {
LABEL_8:
      RtlBackoff(&v21);
      _m_prefetchw((const void *)Address);
      a3 = *Address;
    }
  }
  v6 = (a3 | 1) + 16;
  if ( (a3 & 2) != 0 )
  {
    v6 = a3 | 1;
  }
  result = _InterlockedCompareExchange64(Address, v6, a3);
  if ( a3 != result )
  {
    goto LABEL_8;
  }
  return result;
}
