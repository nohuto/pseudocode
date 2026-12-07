/*
 * XREFs of VfAddVerifierEntry
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     VfDriverEnableVerifier
 *     VfDriverEnableVerifierForAll
 *     VfDriverLock
 *     VfInitSystemNoRebootNeeded
 *     VfSuspectDriversAllocateEntry
 */

__int64 __fastcall VfAddVerifierEntry(const void **String2)
{
  __int64 v2; // rcx
  _QWORD *Entry; // rsi
  struct _KTHREAD *v4; // rbx
  unsigned int v5; // edi
  struct _KTHREAD *Lock; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  DestinationString = 0LL;
  if ( InitSafeBootMode )
  {
    v5 = -1073738742;
  }
  else
  {
    if ( ViWdmThunksWithIatIndex )
    {
      return 3221228555LL;
    }
    VfDriverLock();
    VfInitSystemNoRebootNeeded(v2, 0);
    ViDriversLoadLockOwner = 0LL;
    KeReleaseMutex(&ViDriversLoadLock, 0);
    ViWdmThunksWithIatIndex = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)ViNumberOfWdmThunks, 'mMvD');
    if ( ViWdmThunksWithIatIndex )
    {
      RtlInitUnicodeString(&DestinationString, L"*");
      if ( RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)String2, 1u) )
      {
        Lock = MmAcquireLoadLock();
        v5 = VfDriverEnableVerifierForAll();
        MmReleaseLoadLock(Lock);
      }
      else
      {
        Entry = VfSuspectDriversAllocateEntry(String2);
        if ( Entry )
        {
          v9 = 0;
          v4 = MmAcquireLoadLock();
          v5 = VfDriverEnableVerifier((unsigned __int64)Entry, 0LL, &v9);
          MmReleaseLoadLock(v4);
          if ( !v9 )
          {
            ExFreePoolWithTag(Entry, 0);
          }
        }
        else
        {
          v5 = -1073741670;
        }
      }
    }
    else
    {
      v5 = -1073741801;
    }
  }
  if ( ViWdmThunksWithIatIndex )
  {
    ExFreePoolWithTag(ViWdmThunksWithIatIndex, 'mMvD');
    ViWdmThunksWithIatIndex = 0LL;
  }
  return v5;
}
