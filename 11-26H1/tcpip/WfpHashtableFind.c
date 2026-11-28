/*
 * XREFs of WfpHashtableFind @ 0x1400E1850
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1400A7E54 (AleHasRedirectRecordForFlow.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicyUnderLock @ 0x14016ED5C (AlepGetCachedConnectionPolicyUnderLock.c)
 *     WfpLookupAppSidEntry @ 0x140179CBC (WfpLookupAppSidEntry.c)
 *     WfpAlepLookupCredentialInformation @ 0x14017E238 (WfpAlepLookupCredentialInformation.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x14017E37C (WfpAlepLookupCredentialInformationByHandle.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14019E038 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14019E278 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpGetStateEntry @ 0x1401A1F6C (IdpGetStateEntry.c)
 *     IPsecGetFwdStateEntry @ 0x14026FCE0 (IPsecGetFwdStateEntry.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 *     IdpQosLookupFlow @ 0x140287274 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableFind(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        ULONG_PTR a2,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a3)
{
  ULONG_PTR v4; // rdx

  v4 = -1LL;
  if ( a2 )
    v4 = a2;
  return RtlLookupEntryHashTable(a1, v4, a3);
}
