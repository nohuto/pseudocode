/*
 * XREFs of RtlpFcUpdateLocalConfiguration
 * Callers:
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlpFcWnfCallback
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQuerySystemInformationEx
 *     NtUnmapViewOfSection
 *     RtlAcquireSRWLockExclusive
 *     RtlBackoff
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcMapSingleBuffer
 *     RtlpFcSectionTypeToBufferType
 *     RtlReleaseSRWLockExclusive
 *     RtlTryAcquireSRWLockExclusive
 */

__int64 __fastcall RtlpFcUpdateLocalConfiguration(PRTL_SRWLOCK SRWLock, unsigned __int64 a2, char a3)
{
  PRTL_SRWLOCK v6; // r14
  signed __int64 Value; // r8
  unsigned __int64 v8; // rcx
  NTSTATUS v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 k; // rdi
  PVOID v13; // rdx
  __int64 m; // rdi
  void *v15; // rcx
  unsigned int j; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned int i; // [rsp+30h] [rbp-D0h] BYREF
  __int128 InputBuffer; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+48h] [rbp-B8h]
  __int64 SystemInformation[14]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[8]; // [rsp+D0h] [rbp-30h] BYREF
  PVOID BaseAddress[11]; // [rsp+D8h] [rbp-28h]

  InputBuffer = 0LL;
  v24 = 0LL;
  memset_thunk_772440563353939046(SystemInformation, 0, 0x68uLL);
  memset_thunk_772440563353939046(v26, 0, 0x60uLL);
  if ( byte_1801C8928 )
  {
    v9 = STATUS_SHUTDOWN_IN_PROGRESS;
    goto LABEL_17;
  }
  if ( a3 )
  {
    RtlAcquireSRWLockExclusive(SRWLock);
  }
  else if ( !RtlTryAcquireSRWLockExclusive(SRWLock) )
  {
    v9 = STATUS_CANT_WAIT;
    goto LABEL_17;
  }
  v6 = SRWLock + 1;
  if ( SRWLock[(SRWLock[1].Value & 1) + 28].Value >= a2 )
  {
    v9 = 0;
  }
  else
  {
    for ( i = 0; ; RtlBackoff(&i) )
    {
      _m_prefetchw(v6);
      v8 = v6->Value & 1 | ((v6->Value & 0xFFFFFFFFFFFFFFFEuLL) + 2);
      if ( v8 < 2 )
      {
        __fastfail(0xEu);
      }
      Value = v6->Value;
      if ( Value == _InterlockedCompareExchange64((volatile signed __int64 *)v6, v8, Value) )
      {
        break;
      }
    }
    InputBuffer = 0LL;
    v24 = 0LL;
    for ( j = 0; j < 4; j = v21 + 1 )
    {
      v18 = RtlpFcSectionTypeToBufferType(j);
      *((_QWORD *)&InputBuffer + v21) = *(_QWORD *)(v20 + 24LL * v18 + 32);
    }
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&SRWLock[1], v19);
    v9 = NtQuerySystemInformationEx(
           SystemFeatureConfigurationSectionInformation,
           &InputBuffer,
           0x20u,
           SystemInformation,
           0x68u,
           0LL);
    if ( v9 >= 0 )
    {
      v10 = 0LL;
      while ( 1 )
      {
        v11 = RtlpFcSectionTypeToBufferType(v10);
        v9 = RtlpFcMapSingleBuffer(&SystemInformation[3 * v10 + 1], &v26[24 * v11]);
        if ( v9 < 0 )
        {
          break;
        }
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= 4 )
        {
          RtlpFcBufferManagerUpdateBuffers((volatile __int64 *)&SRWLock[1], SystemInformation[0], (__int64)v26);
          break;
        }
      }
    }
  }
  RtlReleaseSRWLockExclusive(SRWLock);
LABEL_17:
  for ( k = 0LL; k != 4; ++k )
  {
    v13 = BaseAddress[3 * k];
    if ( v13 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v13);
    }
  }
  for ( m = 0LL; m != 4; ++m )
  {
    v15 = (void *)SystemInformation[3 * m + 2];
    if ( v15 )
    {
      NtClose(v15);
    }
  }
  return (unsigned int)v9;
}
