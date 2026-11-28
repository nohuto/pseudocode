/*
 * XREFs of IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x14027370C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpHashtableFind @ 0x1400E1850 (WfpHashtableFind.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecInsertInS2STunnelInterfaceTable(int a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  ULONG_PTR v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+80h] [rbp+40h] BYREF
  ULONG_PTR v14; // [rsp+88h] [rbp+48h] BYREF

  v12 = a1;
  v14 = 0LL;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  v4 = WfpPoolAllocNonPaged(32LL, 0x69747349u, (__int64 *)&v14);
  v5 = v14;
  v6 = v4;
  if ( !v4 )
  {
    *(_DWORD *)(v14 + 24) = a1;
    *(_DWORD *)(v5 + 28) = a2;
    v14 = 0LL;
    WfpUpdateHash((__int64)&v12, 4u, (__int64 *)&v14);
    v7 = v14;
    WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v13);
    for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v7, &Context);
          i;
          i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
    {
      if ( LODWORD(i[1].Linkage.Flink) == a1 )
      {
        v6 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecInsertInS2STunnelInterfaceTable", -1071513591);
        goto LABEL_9;
      }
    }
    *(_QWORD *)(v5 + 16) = v7;
    v6 = WfpHashtableInsert(&gIPsecS2STunnelInterfaceTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5);
    if ( !v6 )
    {
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      v5 = 0LL;
    }
LABEL_9:
    WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v13);
  }
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)v5);
  if ( v6 )
    WfpReportErrorIPSec(v6, (int)"IPSecInsertInS2STunnelInterfaceTable", 1682);
  return v6;
}
