/*
 * XREFs of WfpRestructureHashtable @ 0x140014F20
 * Callers:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     WfpAleRemoveEndpoint @ 0x1401533BC (WfpAleRemoveEndpoint.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14019E038 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1402689C8 (IPSecDeleteFromHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 *     IPSecInsertInHashTable @ 0x14027DE88 (IPSecInsertInHashTable.c)
 *     IdpDeleteStateEntry @ 0x1402866F4 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x140287028 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpRestructureHashtable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG TableSize; // eax
  ULONG NumEntries; // edi

  TableSize = HashTable->TableSize;
  NumEntries = HashTable->NumEntries;
  if ( NumEntries > 3 * TableSize )
  {
    do
    {
      LOBYTE(TableSize) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)TableSize )
        break;
      TableSize = HashTable->TableSize;
    }
    while ( NumEntries > 3 * TableSize );
  }
  else if ( NumEntries < TableSize )
  {
    do
      LOBYTE(TableSize) = RtlContractHashTable(HashTable);
    while ( (_BYTE)TableSize && NumEntries < HashTable->TableSize );
  }
  return TableSize;
}
