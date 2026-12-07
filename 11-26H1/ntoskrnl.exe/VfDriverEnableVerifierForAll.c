/*
 * XREFs of VfDriverEnableVerifierForAll
 * Callers:
 *     VfAddVerifierEntry
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlImageNtHeaderEx
 *     VfDriverEnableVerifier
 *     VfDriverLock
 *     VfSuspectDriversAllocateEntryEx
 *     VfUtilIsProtectedDriver
 */

__int64 VfDriverEnableVerifierForAll()
{
  int v0; // edi
  struct _KTHREAD *Lock; // rbp
  PVOID *i; // rbx
  _QWORD *Entry; // rax
  void *v4; // rsi
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  VfDriverLock();
  Lock = MmAcquireLoadLock();
  for ( i = *(PVOID **)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
  {
    if ( !(unsigned int)VfUtilIsProtectedDriver((__int64)i) && RtlImageNtHeaderEx(1u, i[6], 0LL, &OutHeaders) >= 0 )
    {
      Entry = VfSuspectDriversAllocateEntryEx((__int64)i);
      v4 = Entry;
      if ( !Entry )
      {
        v0 = -1073741670;
        break;
      }
      LODWORD(OutHeaders) = 0;
      v0 = VfDriverEnableVerifier((unsigned __int64)Entry, i, &OutHeaders);
      if ( !(_DWORD)OutHeaders )
      {
        ExFreePoolWithTag(v4, 0);
      }
      if ( v0 < 0 )
      {
        break;
      }
    }
  }
  MmReleaseLoadLock(Lock);
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return (unsigned int)v0;
}
