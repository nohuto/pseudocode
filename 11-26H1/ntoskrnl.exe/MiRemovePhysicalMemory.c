/*
 * XREFs of MiRemovePhysicalMemory
 * Callers:
 *     MiHotRemovePartitionPageRun
 *     MiReapFileOnlyPfns
 *     MiRemoveMdlPages
 *     MmRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     IoUpdateDumpPhysicalRanges
 *     KeConfigureDynamicMemory
 *     memset_0
 *     MiAcquireAddMemoryLocks
 *     MiAcquireRemoveMemoryResources
 *     MiClearMirrorBitmaps
 *     MiEntireRangeAlreadyExists
 *     MiFlushCacheRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiHotAddHugeRange
 *     MiNotifyMemoryChange
 *     MiPartitionDeleteMemoryNode
 *     MiPerformMemoryChange
 *     MiReduceCommitLimits
 *     MiReleaseAddMemoryLocks
 *     MiReturnAddMemoryResources
 *     MiReturnCommit
 *     MiUnmapPfns
 */

__int64 __fastcall MiRemovePhysicalMemory(ULONG_PTR BugCheckParameter2, __int64 a2, int a3)
{
  __int64 v6; // rdx
  unsigned __int16 *v7; // r13
  __int64 v8; // rcx
  _QWORD *v9; // rax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  ULONG_PTR v13; // r14
  int v14; // eax
  __int64 v15; // r14
  char v16; // r8
  __int64 v18[2]; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-89h]
  unsigned __int64 v20; // [rsp+48h] [rbp-81h]
  __int64 v21; // [rsp+50h] [rbp-79h]
  int v22; // [rsp+58h] [rbp-71h]
  unsigned __int16 *v23; // [rsp+60h] [rbp-69h]
  __int64 v24; // [rsp+98h] [rbp-31h]
  _QWORD v25[8]; // [rsp+A0h] [rbp-29h] BYREF

  memset_0(v18, 0, 0xB0uLL);
  v6 = 0LL;
  v7 = (unsigned __int16 *)*((_QWORD *)qword_140E2EF88
                           + ((*(_QWORD *)(48 * BugCheckParameter2 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
  v23 = v7;
  v22 = a3;
  v19 = BugCheckParameter2;
  v21 = a2;
  v20 = a2 + BugCheckParameter2;
  v24 = 0LL;
  do
  {
    v8 = 3 * v6++;
    v9 = &v25[v8];
    v25[v8 + 1] = v9;
    *v9 = v9;
  }
  while ( v6 != 2 );
  MiAcquireAddMemoryLocks((__int64)v18);
  ++qword_140E2DB90;
  if ( (a3 & 2) != 0 )
  {
    if ( (*(_DWORD *)(48 * BugCheckParameter2 - 0x220000000000LL + 32) & 0x1000000) != 0 && (MiFlags & 0x4000) != 0 )
    {
      MiReleaseAddMemoryLocks((__int64)v18);
      v10 = KeConfigureDynamicMemory(BugCheckParameter2, v20 - 1, 2LL);
      v11 = v10;
      if ( v10 < 0 )
      {
        if ( v10 != -1073741670 )
        {
          KeBugCheckEx(0x1Au, 0x515A0uLL, BugCheckParameter2, v20 - 1, v10);
        }
        goto LABEL_31;
      }
      v12 = KeConfigureDynamicMemory(v19, v20 - 1, 4LL);
      if ( v12 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x515A0uLL, BugCheckParameter2, v20 - 1, v12);
      }
      MiAcquireAddMemoryLocks((__int64)v18);
    }
    v11 = 0;
    goto LABEL_26;
  }
  if ( !(unsigned int)MiEntireRangeAlreadyExists(v19, v20) )
  {
    v11 = -1073741800;
    goto LABEL_31;
  }
  v11 = MiAcquireRemoveMemoryResources((__int64)v18);
  if ( v11 >= 0 )
  {
    MiReleaseAddMemoryLocks((__int64)v18);
    v13 = a2 + BugCheckParameter2 - 1;
    v11 = KeConfigureDynamicMemory(BugCheckParameter2, v13, 2LL);
    if ( v11 >= 0 )
    {
      v14 = KeConfigureDynamicMemory(v19, v13, 4LL);
      v11 = v14;
      if ( v14 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x515A0uLL, BugCheckParameter2, v13, v14);
      }
    }
    MiAcquireAddMemoryLocks((__int64)v18);
    if ( v11 >= 0 )
    {
      v15 = v21;
      if ( (v22 & 0x40000) == 0 )
      {
        MiReduceCommitLimits((__int64)&MiSystemPartition, v21, v21);
        if ( (v22 & 0x200000) != 0 )
        {
          v16 = 16;
        }
        else
        {
          v16 = 0;
        }
        MiReturnCommit((__int64)&MiSystemPartition, v15, v16);
      }
      MiClearMirrorBitmaps(0, v19, v15);
      MiPerformMemoryChange((__int64)v18);
LABEL_26:
      MiUnmapPfns((__int64)v18);
      if ( (a3 & 2) == 0 )
      {
        MiNotifyMemoryChange((__int64)v18);
        if ( (a3 & 0x8000) != 0 )
        {
          MiPartitionDeleteMemoryNode((__int64)v7, BugCheckParameter2, a2);
          MiHotAddHugeRange(v7, BugCheckParameter2, a2, 2 - ((a3 & 0x100) != 0), 1);
        }
        if ( (a3 & 0x80000) == 0 )
        {
          MiFlushEntireTbDueToAttributeChange();
          MiFlushCacheRange(BugCheckParameter2, a2);
        }
      }
    }
  }
LABEL_31:
  MiReturnAddMemoryResources(v18);
  if ( v11 >= 0 && (a3 & 0x10) == 0 && (a3 & 0x80002) == 0 )
  {
    IoUpdateDumpPhysicalRanges();
  }
  return (unsigned int)v11;
}
