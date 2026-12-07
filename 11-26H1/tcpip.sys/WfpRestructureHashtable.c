/*
 * XREFs of WfpRestructureHashtable
 * Callers:
 *     AlepCacheConnectionPolicyRecord
 *     AlepCreateRedirectRecord
 *     IdpCreateStateEntry
 *     IdpDeleteStateEntry
 *     IdpQosCreateFlow
 *     IdpQosDeleteFlow
 *     IPsecCreateFwdStateHelper
 *     IPSecDeleteFromHashTable
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteFwdStateEntry
 *     IPSecInsertInHashTable
 *     IPSecInsertInS2STunnelInterfaceTable
 *     WfpAleInsertEndpoint
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleRemoveEndpoint
 *     WfpInspectReceiveControlShimV4
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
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
      {
        break;
      }
      TableSize = HashTable->TableSize;
    }
    while ( NumEntries > 3 * TableSize );
  }
  else if ( NumEntries < TableSize )
  {
    do
    {
      LOBYTE(TableSize) = RtlContractHashTable(HashTable);
    }
    while ( (_BYTE)TableSize && NumEntries < HashTable->TableSize );
  }
  return TableSize;
}
