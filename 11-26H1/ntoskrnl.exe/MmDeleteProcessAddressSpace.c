/*
 * XREFs of MmDeleteProcessAddressSpace
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     MiDeleteAweInfo
 *     MiDeleteFinalPageTables
 *     MiDeletePxeSharedLocks
 *     MiDeleteWorkingSetList
 *     MiDereferenceSlabIdentity
 *     MiEmptyPageAccessLog
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiGetVmPartition
 *     MiReadProcessNumberOfLockedPages
 *     MiReturnCommit
 *     MiReturnResident
 *     MiUnlinkWorkingSet
 *     PspChangeJobMemoryUsageByProcess
 *     PsReturnProcessQuota
 */

void __fastcall MmDeleteProcessAddressSpace(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rbp
  char *v3; // rbx
  ULONG_PTR BugCheckParameter4; // r9
  _QWORD *v5; // rcx
  ULONG_PTR v6; // rdx
  _QWORD *v7; // rax
  char *i; // rsi
  _QWORD *v9; // rax
  void *v10; // rcx
  __int64 *SharedVm; // rbx
  __int64 v12; // r12
  __int64 v13; // rdx
  __int64 ProcessPartition; // r15
  __int64 v15; // rsi
  _DWORD *v16; // rcx
  ULONG_PTR *VmPartition; // rax
  void *v18; // rcx
  void *v19; // rcx
  unsigned __int8 v20; // dl

  v1 = BugCheckParameter2 + 1024;
  MiUnlinkWorkingSet(BugCheckParameter2 + 1024);
  v3 = *(char **)(BugCheckParameter2 + 920);
  BugCheckParameter4 = MiReadProcessNumberOfLockedPages(BugCheckParameter2);
  if ( BugCheckParameter4 )
  {
    if ( v3 && *((_QWORD *)v3 + 2) && *((_DWORD *)v3 + 7) )
    {
      v5 = *(_QWORD **)v3;
      if ( !*(_QWORD *)v3 )
      {
        goto LABEL_8;
      }
      do
      {
        v6 = (ULONG_PTR)v5;
        v5 = (_QWORD *)*v5;
      }
      while ( v5 );
      if ( !v6 )
      {
LABEL_8:
        v7 = (_QWORD *)*((_QWORD *)v3 + 1);
        v6 = 0LL;
        while ( v7 )
        {
          v6 = (ULONG_PTR)v7;
          v7 = (_QWORD *)*v7;
        }
      }
      KeBugCheckEx(0xCBu, v6, 0LL, *(_QWORD *)(v6 + 24), BugCheckParameter4);
    }
    KeBugCheckEx(0x76u, 0LL, BugCheckParameter2, BugCheckParameter4, (ULONG_PTR)v3);
  }
  if ( v3 )
  {
    for ( i = v3; ; i = v3 + 8 )
    {
      while ( 1 )
      {
        v9 = *(_QWORD **)i;
        if ( !*(_QWORD *)i )
        {
          break;
        }
        do
        {
          v10 = v9;
          v9 = (_QWORD *)*v9;
        }
        while ( v9 );
        if ( !v10 )
        {
          break;
        }
        ExFreePoolWithTag(v10, 0);
      }
      if ( i != v3 )
      {
        break;
      }
    }
    ExFreePoolWithTag(v3, 0);
  }
  SharedVm = MiGetSharedVm(v1);
  v12 = MiDeleteFinalPageTables((_KPROCESS *)BugCheckParameter2);
  PsReturnProcessQuota(BugCheckParameter2, v13, 0x19uLL);
  ProcessPartition = MiGetProcessPartition(BugCheckParameter2);
  MiReturnResident(ProcessPartition, 0x19uLL);
  v15 = *(_QWORD *)(BugCheckParameter2 + 1040);
  if ( v15 )
  {
    v16 = *(_DWORD **)(v15 + 1296);
    if ( v16 )
    {
      MiDeleteAweInfo(v16, BugCheckParameter2);
    }
    ExCleanupAutoExpandPushLock(v15 + 1312);
  }
  if ( SharedVm[5] )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 1208) & 0xF) == 1 )
    {
      VmPartition = &MiSystemPartition;
    }
    else
    {
      VmPartition = (ULONG_PTR *)MiGetVmPartition(v1);
    }
    MiEmptyPageAccessLog((__int64)VmPartition, (_QWORD *)SharedVm[5]);
    SharedVm[5] = 0LL;
  }
  v18 = (void *)SharedVm[4];
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
    SharedVm[4] = 0LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 496) & 0x10) != 0 )
  {
    PspChangeJobMemoryUsageByProcess(2, -25LL, BugCheckParameter2, 0LL);
  }
  MiReturnCommit(ProcessPartition, 25 - v12, 0);
  MiDeletePxeSharedLocks(v1);
  MiDeleteWorkingSetList(v1);
  v19 = *(void **)(BugCheckParameter2 + 1912);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  v20 = *(_BYTE *)(BugCheckParameter2 + 1774);
  if ( v20 != 0xFF )
  {
    MiDereferenceSlabIdentity(ProcessPartition, v20);
  }
}
