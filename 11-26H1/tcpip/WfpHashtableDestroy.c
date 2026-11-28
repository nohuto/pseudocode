/*
 * XREFs of WfpHashtableDestroy @ 0x14012CDF8
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x140151134 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1401511E4 (AleShutdownMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140177B14 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140177C78 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140177DBC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1401782B8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x140179888 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x14017999C (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14019E6B4 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x14019E724 (IPsecShutdown2STunnelInterfaceTable.c)
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPsecInitMasterHashTable @ 0x14026DC40 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateShutdown @ 0x14026FC50 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x140286944 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402873F8 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
      break;
    RtlRemoveEntryHashTable(HashTable, v4, 0LL);
    if ( a2 )
      a2(&v8);
  }
  RtlEndEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  RtlDeleteHashTable(HashTable);
}
