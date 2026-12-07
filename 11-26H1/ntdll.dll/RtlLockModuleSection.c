/*
 * XREFs of RtlLockModuleSection
 * Callers:
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 * Callees:
 *     LdrEnumerateLoadedModules
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpLocateModuleSectionInLockedSectionList
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlLockModuleSection(PVOID Address)
{
  _UNKNOWN **ModuleSectionInLockedSectionList; // rax
  _UNKNOWN **v3; // rbx
  _OWORD *Heap_0; // rax
  int v5; // edi
  _QWORD *v6; // rax
  __int128 Context; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]

  Context = 0LL;
  v9 = 0LL;
  RtlAcquireSRWLockExclusive(&RtlpLockedSectionListLock);
  ModuleSectionInLockedSectionList = RtlpLocateModuleSectionInLockedSectionList((char *)Address);
  v3 = ModuleSectionInLockedSectionList;
  if ( ModuleSectionInLockedSectionList )
  {
    ++*((_DWORD *)ModuleSectionInLockedSectionList + 8);
    v5 = 0;
  }
  else
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
    v3 = (_UNKNOWN **)Heap_0;
    if ( Heap_0 )
    {
      *Heap_0 = 0LL;
      Heap_0[1] = 0LL;
      *((_QWORD *)Heap_0 + 4) = 0LL;
      *(_QWORD *)&Context = Address;
      DWORD2(Context) = -1073741275;
      v5 = LdrEnumerateLoadedModules(0, RtlpModuleEnumeratorCallback, &Context);
      if ( v5 >= 0 )
      {
        v5 = DWORD2(Context);
        if ( (SDWORD2(Context) & 0x80000000) == 0 )
        {
          *((_OWORD *)v3 + 1) = v9;
          *((_DWORD *)v3 + 8) = 1;
          v6 = off_1801C2550;
          if ( *off_1801C2550 != (_UNKNOWN *)&RtlpLockedSectionList )
          {
            __fastfail(3u);
          }
          *v3 = &RtlpLockedSectionList;
          v3[1] = v6;
          *v6 = v3;
          off_1801C2550 = v3;
        }
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpLockedSectionListLock);
  if ( v5 < 0 && v3 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  return v5;
}
