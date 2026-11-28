/*
 * XREFs of WfpHashtableFind @ 0x1C0001C70
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0001B9C (WfpAleAcquireEndpoint.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013A8F8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     AleHasRedirectRecordForFlow @ 0x1C0141AC0 (AleHasRedirectRecordForFlow.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014868C (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C014946C (WfpAlepLookupPeerInformation.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0149954 (WfpAlepLookupTokenInformation.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x1C0149AE0 (WfpAlepLookupCredentialInformationByHandle.c)
 *     WfpLookupAppSidEntry @ 0x1C014A850 (WfpLookupAppSidEntry.c)
 *     WfpLookupFilePathEntry @ 0x1C014A8D8 (WfpLookupFilePathEntry.c)
 *     IdpGetStateEntry @ 0x1C0175AE4 (IdpGetStateEntry.c)
 *     IPSecLookupInHashTable @ 0x1C020200C (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C02049AC (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C020D6D0 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableFind(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        ULONG_PTR a2,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a3)
{
  if ( !a2 )
    a2 = -1LL;
  return RtlLookupEntryHashTable(a1, a2, a3);
}
