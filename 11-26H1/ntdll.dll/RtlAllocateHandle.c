/*
 * XREFs of RtlAllocateHandle
 * Callers:
 *     RtlpInsertStringAtom
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlReAllocateHeap_0
 *     ZwAllocateVirtualMemory
 */

PRTL_HANDLE_TABLE_ENTRY RtlAllocateHandle(PRTL_HANDLE_TABLE HandleTable, PULONG HandleIndex)
{
  PRTL_HANDLE_TABLE_ENTRY FreeHandles; // rcx
  _RTL_HANDLE_TABLE_ENTRY *v5; // r8
  ULONG v7; // ebp
  ULONG SizeOfHandleTableEntry; // r14d
  PRTL_HANDLE_TABLE_ENTRY CommittedHandles; // r8
  SIZE_T v10; // r15
  void *ProcessHeap; // rcx
  _RTL_HANDLE_TABLE_ENTRY *v12; // rax
  _RTL_HANDLE_TABLE_ENTRY *v13; // r8
  _RTL_HANDLE_TABLE_ENTRY *v14; // rcx
  _QWORD *i; // rdx
  _RTL_HANDLE_TABLE_ENTRY *UnCommittedHandles; // rdx
  _RTL_HANDLE_TABLE_ENTRY *v17; // rcx
  ULONG_PTR v18[9]; // [rsp+30h] [rbp-48h] BYREF
  PVOID v19; // [rsp+80h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+98h] [rbp+20h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  v18[0] = 0LL;
  v19 = 0LL;
  if ( !HandleTable->FreeHandles )
  {
    if ( HandleTable->Reserved[0] )
    {
      v7 = HandleTable->Reserved[1];
      if ( v7 <= HandleTable->MaximumNumberOfHandles )
      {
        SizeOfHandleTableEntry = HandleTable->SizeOfHandleTableEntry;
        CommittedHandles = HandleTable->CommittedHandles;
        v10 = (v7 + 8) * SizeOfHandleTableEntry;
        ProcessHeap = NtCurrentPeb()->ProcessHeap;
        v12 = (_RTL_HANDLE_TABLE_ENTRY *)(CommittedHandles
                                        ? RtlReAllocateHeap_0(ProcessHeap, 8u, CommittedHandles, (unsigned int)v10)
                                        : RtlAllocateHeap_0(ProcessHeap, 8u, v10));
        BaseAddress = v12;
        if ( v12 )
        {
          HandleTable->Reserved[1] += 8;
          v13 = (_RTL_HANDLE_TABLE_ENTRY *)((char *)v12 + v10);
          HandleTable->CommittedHandles = v12;
          v14 = (_RTL_HANDLE_TABLE_ENTRY *)((char *)v12 + SizeOfHandleTableEntry * v7);
          v19 = v14;
          goto LABEL_11;
        }
      }
    }
    else
    {
      UnCommittedHandles = HandleTable->UnCommittedHandles;
      if ( !UnCommittedHandles )
      {
        RegionSize = HandleTable->MaximumNumberOfHandles * HandleTable->SizeOfHandleTableEntry;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u) < 0 )
        {
          return 0LL;
        }
        UnCommittedHandles = (_RTL_HANDLE_TABLE_ENTRY *)BaseAddress;
        v17 = (_RTL_HANDLE_TABLE_ENTRY *)((char *)BaseAddress + RegionSize);
        HandleTable->CommittedHandles = (PRTL_HANDLE_TABLE_ENTRY)BaseAddress;
        HandleTable->MaxReservedHandles = v17;
        HandleTable->UnCommittedHandles = UnCommittedHandles;
      }
      v19 = UnCommittedHandles;
      if ( UnCommittedHandles < HandleTable->MaxReservedHandles )
      {
        v18[0] = 4096LL;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v19, 0LL, v18, 0x1000u, 4u) >= 0 )
        {
          v14 = (_RTL_HANDLE_TABLE_ENTRY *)v19;
          v13 = (_RTL_HANDLE_TABLE_ENTRY *)((char *)v19 + v18[0]);
LABEL_11:
          HandleTable->UnCommittedHandles = v13;
          for ( i = &HandleTable->FreeHandles; v14 < HandleTable->UnCommittedHandles; v19 = v14 )
          {
            *i = v14;
            i = v19;
            v14 = (_RTL_HANDLE_TABLE_ENTRY *)((char *)v19 + HandleTable->SizeOfHandleTableEntry);
          }
          goto LABEL_2;
        }
      }
    }
    return 0LL;
  }
LABEL_2:
  FreeHandles = HandleTable->FreeHandles;
  v19 = FreeHandles;
  HandleTable->FreeHandles = FreeHandles->NextFree;
  FreeHandles->NextFree = 0LL;
  v5 = (_RTL_HANDLE_TABLE_ENTRY *)v19;
  if ( HandleIndex )
  {
    *HandleIndex = (signed __int64)((__int64)v19 - (unsigned __int64)HandleTable->CommittedHandles)
                 / HandleTable->SizeOfHandleTableEntry;
  }
  return v5;
}
