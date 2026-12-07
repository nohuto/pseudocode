/*
 * XREFs of LdrUpdatePackageSearchPath
 * Callers:
 *     <none>
 * Callees:
 *     LdrpResetAppPackagesPath
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS LdrUpdatePackageSearchPath(PCWSTR SearchPathW)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  _WORD *Atom; // rax
  _WORD *v6; // r14
  void *v7; // rdi

  if ( !SearchPathW )
  {
    return LdrpResetAppPackagesPath();
  }
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( SearchPathW[v2] );
  v3 = 2 * v2;
  if ( !(2 * v2) )
  {
    return LdrpResetAppPackagesPath();
  }
  if ( v3 >= 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  Atom = RtlpAllocateAtom(v3 + 2);
  v6 = Atom;
  if ( !Atom )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(Atom, SearchPathW, 2 * v2);
  v6[v2] = 0;
  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  v7 = (void *)*((_QWORD *)&LdrpAppPackagesPath + 1);
  ++LdrpAppPackagesPathVersion;
  LOWORD(LdrpAppPackagesPath) = v3;
  WORD1(LdrpAppPackagesPath) = v3 + 2;
  *((_QWORD *)&LdrpAppPackagesPath + 1) = v6;
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  if ( v7 != *((void **)&LdrpOriginalAppPackagesPath + 1) )
  {
    RtlpSysVolFree(v7);
  }
  return 0;
}
