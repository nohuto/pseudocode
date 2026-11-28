/*
 * XREFs of IPSecLookupS2STunnelInterfaceTable @ 0x14019E278
 * Callers:
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1402735F0 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpHashtableFind @ 0x1400E1850 (WfpHashtableFind.c)
 */

__int64 __fastcall IPSecLookupS2STunnelInterfaceTable(int a1, _DWORD *a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+68h] [rbp+28h] BYREF
  ULONG_PTR v12; // [rsp+70h] [rbp+30h] BYREF

  v10 = a1;
  *a2 = 0;
  v3 = 0LL;
  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v12 = 0LL;
  memset(&Context, 0, sizeof(Context));
  WfpUpdateHash((__int64)&v10, 4u, (__int64 *)&v12);
  WfpAcquireFastReadLock(&gIPsecS2STunnelInterfaceTableLock, &v11);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v12, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
  {
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      *a2 = HIDWORD(i[1].Linkage.Flink);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v11);
  if ( !*a2 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecLookupS2STunnelInterfaceTable", -1073741198);
    v3 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecLookupS2STunnelInterfaceTable", 1743);
  }
  return v3;
}
