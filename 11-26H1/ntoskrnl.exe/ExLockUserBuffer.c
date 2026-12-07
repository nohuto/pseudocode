/*
 * XREFs of ExLockUserBuffer
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpGetHandleInformation
 *     ExpGetHandleInformationEx
 *     ExpGetLockInformation
 *     ExpGetLookasideInformation
 *     ExpGetObjectInformation
 *     ExpSetFirmwareEnvironmentVariable
 *     KdSystemDebugControl
 *     MiCopyLargeVad
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtQueryBootEntryOrder
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationProcess
 *     NtQuerySystemEnvironmentValueEx
 *     NtSystemDebugControl
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExUnlockUserBuffer
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPagesEx
 *     MmSizeOfMdl
 */

__int64 __fastcall ExLockUserBuffer(
        unsigned __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        _QWORD *a5,
        struct _MDL **a6)
{
  __int64 v8; // r14
  SIZE_T v10; // rax
  struct _MDL *Pool2; // rax
  struct _MDL *v12; // rbx
  NTSTATUS v13; // ebp
  CSHORT MdlFlags; // cx
  PVOID MappedSystemVa; // rax

  v8 = a2;
  *a5 = 0LL;
  *a6 = 0LL;
  v10 = MmSizeOfMdl((PVOID)a1, a2);
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, v10, 'ofnI');
  v12 = Pool2;
  if ( Pool2 )
  {
    Pool2->Next = 0LL;
    Pool2->ByteCount = v8;
    Pool2->StartVa = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
    Pool2->ByteOffset = a1 & 0xFFF;
    Pool2->Size = 8 * ((v8 + (a1 & 0xFFF) + 4095) >> 12) + 48;
    Pool2->MdlFlags = 0;
    v13 = MmProbeAndLockPagesEx(Pool2, (MM_PROBE_AND_LOCK_FLAGS)(a3 & 1 | (2LL * (a4 & 3))));
    if ( v13 < 0 )
    {
      ExFreePoolWithTag(v12, 0);
      return (unsigned int)v13;
    }
    MdlFlags = v12->MdlFlags;
    v12->MdlFlags = MdlFlags | 0x2000;
    if ( (MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v12->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v12, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    *a5 = MappedSystemVa;
    if ( MappedSystemVa )
    {
      *a6 = v12;
      return 0LL;
    }
    ExUnlockUserBuffer(v12);
  }
  return 3221225626LL;
}
