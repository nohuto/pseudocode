/*
 * XREFs of RtlUnlockModuleSection
 * Callers:
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlpLocateModuleSectionInLockedSectionList
 *     RtlReleaseSRWLockExclusive
 *     ZwUnlockVirtualMemory
 */

NTSTATUS RtlUnlockModuleSection(PVOID Address)
{
  _UNKNOWN **ModuleSectionInLockedSectionList; // rax
  _UNKNOWN **v3; // rbx
  _UNKNOWN ***v5; // rax
  _QWORD *v6; // rcx
  NTSTATUS v7; // edi

  RtlAcquireSRWLockExclusive(&RtlpLockedSectionListLock);
  ModuleSectionInLockedSectionList = RtlpLocateModuleSectionInLockedSectionList((char *)Address);
  v3 = ModuleSectionInLockedSectionList;
  if ( ModuleSectionInLockedSectionList )
  {
    if ( (*((_DWORD *)ModuleSectionInLockedSectionList + 8))-- == 1 )
    {
      v5 = (_UNKNOWN ***)*ModuleSectionInLockedSectionList;
      if ( v5[1] != v3 || (v6 = v3[1], (_UNKNOWN **)*v6 != v3) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v5[1] = (_UNKNOWN **)v6;
      v7 = ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v3 + 2, (PSIZE_T)v3 + 3, 1u);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = STATUS_NOT_LOCKED;
  }
  RtlReleaseSRWLockExclusive(&RtlpLockedSectionListLock);
  return v7;
}
