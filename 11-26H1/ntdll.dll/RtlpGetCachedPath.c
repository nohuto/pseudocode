/*
 * XREFs of RtlpGetCachedPath
 * Callers:
 *     LdrpGetDllPath
 *     RtlGetExePath
 *     RtlGetSearchPath
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpGetCachedPath(__int64 *a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 result; // rax
  char v10; // r15
  void *v11; // r12
  __int64 v12; // rdi

  if ( a3 || a4 )
  {
    v10 = 0;
    v11 = 0LL;
    v8 = 0LL;
  }
  else
  {
    RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
    v8 = *a1;
    if ( *a1
      && *(_QWORD *)(v8 + 96) == LdrpAppPackagesPathVersion
      && (*(_BYTE *)(v8 + 116) || *(_QWORD *)(v8 + 88) == NtCurrentPeb()->ProcessParameters->EnvironmentVersion) )
    {
      ++*(_QWORD *)(v8 + 80);
      RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
      return v8;
    }
    v10 = 1;
    RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
    v11 = 0LL;
  }
  result = a2(a3, a4);
  v12 = result;
  if ( result )
  {
    *(_QWORD *)(result + 80) = 1LL;
    if ( v10 )
    {
      RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
      if ( *a1 == v8 )
      {
        *a1 = v12;
        ++*(_QWORD *)(v12 + 80);
        if ( v8 )
        {
          if ( (*(_QWORD *)(v8 + 80))-- == 1LL )
          {
            v11 = (void *)v8;
          }
        }
      }
      RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
      if ( v11 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
    }
    return v12;
  }
  return result;
}
