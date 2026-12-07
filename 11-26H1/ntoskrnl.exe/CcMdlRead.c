/*
 * XREFs of CcMdlRead
 * Callers:
 *     FsRtlMdlReadDev
 * Callees:
 *     CcFetchDataForRead
 *     CcFreeVirtualAddress
 *     CcGetVirtualAddress
 *     CcScheduleReadAheadEx
 *     CcUpdateReadHistory
 *     CcUpdateSharedCacheMapFlag
 *     IoAllocateMdl
 *     IoFreeMdl
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     RtlRaiseStatus
 */

void __stdcall CcMdlRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG v5; // edi
  unsigned int v8; // r15d
  _RTL_BALANCED_NODE *SharedCacheMap; // r13
  _DWORD *PrivateCacheMap; // r12
  _RTL_BALANCED_NODE *v11; // rbx
  ULONG Thread; // ecx
  struct _MDL *Mdl; // rax
  struct _MDL *v14; // r12
  PMDL v15; // rax
  struct _KLOCK_ENTRIES v17; // [rsp+54h] [rbp-84h] BYREF

  v5 = Length;
  v8 = 0;
  memset((char *)&v17.Thread + 4, 0, 24);
  SharedCacheMap = (_RTL_BALANCED_NODE *)FileObject->SectionObjectPointer->SharedCacheMap;
  *(_RTL_BALANCED_NODE **)((char *)&v17.Entries[0].TreeNode.Children[1] + 4) = SharedCacheMap;
  PrivateCacheMap = FileObject->PrivateCacheMap;
  *(_QWORD *)(&v17.Entries[0].CpuPriorityKey + 4) = PrivateCacheMap;
  *(_QWORD *)(&v17.Entries[0].CpuPriorityKey + 12) = PrivateCacheMap;
  if ( (*PrivateCacheMap & 0x20000) != 0 )
  {
    CcScheduleReadAheadEx(FileObject, FileOffset, Length, 0LL);
  }
  __incgsdword(0x89E4u);
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  *(_RTL_BALANCED_NODE **)((char *)v17.Entries[0].TreeNode.Children + 4) = *(_RTL_BALANCED_NODE **)FileOffset;
  v11 = *(_RTL_BALANCED_NODE **)((char *)v17.Entries[0].TreeNode.Children + 4);
  *(_QWORD *)&v17.Entries[0].SpareFlags = *(_RTL_BALANCED_NODE **)((char *)v17.Entries[0].TreeNode.Children + 4);
  while ( v5 )
  {
    LODWORD(v17.Thread) = 0;
    *(unsigned __int64 *)((char *)&v17.Entries[0].TreeNode.ParentValue + 4) = CcGetVirtualAddress(
                                                                                (__int64)SharedCacheMap,
                                                                                (__int64)v11,
                                                                                (__int64 **)&v17.EntryCount,
                                                                                &v17,
                                                                                0,
                                                                                0);
    if ( ((__int64)SharedCacheMap[6].Right & 8) == 0 )
    {
      CcFetchDataForRead(
        (__int64)FileObject,
        (_RTL_BALANCED_NODE **)((char *)v17.Entries[0].TreeNode.Children + 4),
        v5,
        1,
        (_DWORD *)&v17.Thread + 1,
        *(__int64 **)&v17.EntryCount,
        (*PrivateCacheMap >> 18) & 7,
        0LL,
        0LL);
    }
    Thread = (ULONG)v17.Thread;
    if ( LODWORD(v17.Thread) > v5 )
    {
      Thread = v5;
    }
    LODWORD(v17.Thread) = Thread;
    v11 = (_RTL_BALANCED_NODE *)(*(_QWORD *)&v17.Entries[0].SpareFlags + Thread);
    *(_QWORD *)&v17.Entries[0].SpareFlags = v11;
    Mdl = IoAllocateMdl(*(PVOID *)((char *)&v17.Entries[0].TreeNode.ParentValue + 4), Thread, 0, 0, 0LL);
    v14 = Mdl;
    *(_QWORD *)&v17.Entries[0].Reserved[3] = Mdl;
    if ( !Mdl )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    MmProbeAndLockPages(Mdl, 0, IoReadAccess);
    CcFreeVirtualAddress(*(__int64 *)&v17.EntryCount);
    *(_QWORD *)&v17.EntryCount = 0LL;
    v15 = *MdlChain;
    if ( *MdlChain )
    {
      while ( v15->Next )
      {
        v15 = v15->Next;
      }
      v15->Next = v14;
    }
    else
    {
      *MdlChain = v14;
    }
    *(_QWORD *)&v17.Entries[0].Reserved[3] = 0LL;
    *(_RTL_BALANCED_NODE **)((char *)v17.Entries[0].TreeNode.Children + 4) = v11;
    v8 += LODWORD(v17.Thread);
    *(_DWORD *)&v17.AvailableEntryBitmap = v8;
    v5 -= LODWORD(v17.Thread);
    PrivateCacheMap = *(_DWORD **)(&v17.Entries[0].CpuPriorityKey + 4);
  }
  __addgsdword(0x8A20u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( (*PrivateCacheMap & 0x20000) == 0 && HIDWORD(v17.Thread) )
  {
    CcScheduleReadAheadEx(FileObject, FileOffset, Length, 0LL);
  }
  CcUpdateReadHistory((__int64)FileObject, (__int64 *)FileOffset, Length);
  if ( ((__int64)SharedCacheMap[6].Right & 8) != 0 )
  {
    CcUpdateSharedCacheMapFlag((__int64)SharedCacheMap, 8, 0);
  }
  IoStatus->Status = 0;
  IoStatus->Information = v8;
}
