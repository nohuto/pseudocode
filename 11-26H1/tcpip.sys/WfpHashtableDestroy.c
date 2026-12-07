/*
 * XREFs of WfpHashtableDestroy
 * Callers:
 *     AleInitMasterHashTable
 *     AleShutdownMasterHashTable
 *     IdpQosShutdown
 *     IdpStateShutdown
 *     IPsecFwdStateShutdown
 *     IPsecInitMasterHashTable
 *     IPsecInitS2STunnelInterfaceTable
 *     IPsecShutdown2STunnelInterfaceTable
 *     IPSecUnInitAllModules
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAlepEndpointCleanup
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpDestroyAppSidTable
 *     WfpDestroyFilePathTable
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
 *     WfpVpnAppTriggerUninit
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(_RTL_DYNAMIC_HASH_TABLE_ENTRY **))
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  __int128 HashTablea; // [rsp+20h] [rbp-30h] BYREF
  __int128 Enumerator_8; // [rsp+30h] [rbp-20h]
  __int128 Enumerator_24; // [rsp+40h] [rbp-10h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // [rsp+60h] [rbp+10h] BYREF

  v8 = 0LL;
  HashTablea = 0LL;
  Enumerator_8 = 0LL;
  Enumerator_24 = 0LL;
  RtlInitEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
    v8 = v4;
    if ( !v4 )
    {
      break;
    }
    RtlRemoveEntryHashTable(HashTable, v4, 0LL);
    if ( a2 )
    {
      a2(&v8);
    }
  }
  RtlEndEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  RtlDeleteHashTable(HashTable);
}
