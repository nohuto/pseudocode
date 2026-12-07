/*
 * XREFs of RtlpComputeExePath
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpComputePath
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall RtlpComputeExePath(__int64 a1)
{
  unsigned __int64 EnvironmentVersion; // rdi
  void *v3; // rcx
  _DWORD *v4; // rbx

  EnvironmentVersion = NtCurrentPeb()->ProcessParameters->EnvironmentVersion;
  RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
  v3 = &unk_180179E28;
  if ( !a1 )
  {
    v3 = &unk_180179E00;
  }
  v4 = RtlpComputePath((__int64)v3, 5 - (unsigned int)(a1 != 0), 0LL, 0);
  RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  if ( v4 )
  {
    *((_QWORD *)v4 + 11) = EnvironmentVersion;
    *((_BYTE *)v4 + 116) = 0;
  }
  return v4;
}
