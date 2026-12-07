/*
 * XREFs of IPSecLookupS2STunnelInterfaceTable
 * Callers:
 *     IPSecCreateLarvalInboundSa
 *     IPsecGetS2STunnelInterfaceHndlr
 * Callees:
 *     WfpAcquireFastReadLock
 *     WfpHashtableFind
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpUpdateHash
 */

__int64 __fastcall IPSecLookupS2STunnelInterfaceTable(int a1, _DWORD *a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+60h] [rbp+20h] BYREF
  _LOCK_STATE_EX v11; // [rsp+68h] [rbp+28h] BYREF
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
    v7 = WfpReportSysErrorAsNtStatus(v6, "IPSecLookupS2STunnelInterfaceTable", -1073741198);
    v3 = v7;
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPSecLookupS2STunnelInterfaceTable", 1743LL);
    }
  }
  return v3;
}
