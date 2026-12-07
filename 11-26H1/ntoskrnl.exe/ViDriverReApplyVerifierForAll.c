/*
 * XREFs of ViDriverReApplyVerifierForAll
 * Callers:
 *     VfDriverInitSuccess
 * Callees:
 *     KeReleaseMutex
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectDriversIsLoaded
 *     VfThunkApplyDriverAddedThunks
 *     VfUtilIsProtectedDriver
 */

__int64 ViDriverReApplyVerifierForAll()
{
  unsigned int v0; // edi
  PVOID *i; // rbx
  ULONG_PTR v2; // rcx

  if ( !(_QWORD)ViVerifierDriverAddedThunkListHead )
  {
    return 0LL;
  }
  v0 = 0;
  MmAcquireLoadLock();
  for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
  {
    if ( !RtlEqualUnicodeString(&VfKernelImageName, (PCUNICODE_STRING)(i + 11), 1u) && ((_DWORD)i[13] & 0x2000000) != 0 )
    {
      VfDriverLock();
      if ( (unsigned int)VfSuspectDriversIsLoaded((const UNICODE_STRING *)(i + 11)) )
      {
        if ( !(unsigned int)VfUtilIsProtectedDriver((__int64)i) )
        {
          v0 = VfThunkApplyDriverAddedThunks(v2);
        }
      }
      ViDriversLoadLockOwner = 0LL;
      KeReleaseMutex(&ViDriversLoadLock, 0);
    }
  }
  MmReleaseLoadLock(0LL);
  return v0;
}
