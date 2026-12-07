/*
 * XREFs of MiUnlockAndDereferenceVadShared
 * Callers:
 *     MiCheckShadowStackOverflow
 *     MiCleanCfg
 *     MiCopyVirtualMemory
 *     MiFinishPlaceholderVadReplacement
 *     MiGetWorkingSetInfoList
 *     MiHandleEnclaveFault
 *     MiHotPatchProcess
 *     MiObtainReferencedVadEx
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiQueryDetach
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryPteCleanup
 *     MiReturnLockedVadOrNextVa
 *     MiUserFault
 *     MmFlushVirtualMemory
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmGetImageInformation
 *     NtAreMappedFilesTheSame
 * Callees:
 *     ExFreeHeapPool
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiUnlockVadShared
 */

__int64 __fastcall MiUnlockAndDereferenceVadShared(ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax
  BOOL v3; // edi
  signed __int32 v4; // eax

  if ( (unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
  {
    MiUnlockVadShared((__int64)KeGetCurrentThread(), BugCheckParameter2);
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36));
    if ( (_DWORD)result != -1 )
    {
      v3 = result == 0;
      goto LABEL_6;
    }
LABEL_12:
    KeBugCheckEx(0x1Au, 0x41203uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v4 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36));
  if ( v4 == -1 )
  {
    goto LABEL_12;
  }
  v3 = v4 == 0;
  result = MiUnlockVadShared((__int64)KeGetCurrentThread(), BugCheckParameter2);
LABEL_6:
  if ( v3 )
  {
    if ( BugCheckParameter2 < 0xFFFF800000000000uLL || (BugCheckParameter2 & 0xF) != 0 )
    {
      KeBugCheckEx(0xC2u, 0x99uLL, BugCheckParameter2, 0LL, 0LL);
    }
    return ExFreeHeapPool(BugCheckParameter2);
  }
  return result;
}
