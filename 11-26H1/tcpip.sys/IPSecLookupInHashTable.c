/*
 * XREFs of IPSecLookupInHashTable
 * Callers:
 *     IPSecCheckExistingLarvalInboundSa
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecLookupInboundHostConnectionEntry
 *     IPSecLookupInboundSaBySPI
 *     IPSecLookupInboundWireConnectionEntry
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecNsProcessInboundSecurePacketCommon
 * Callees:
 *     _guard_dispatch_icall
 *     WfpHashtableFind
 *     WfpHashtableGetNext
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IPSecLookupInHashTable(__int64 a1, int *a2)
{
  __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  memset(&v8, 0, sizeof(v8));
  v10 = 0LL;
  v9 = 0;
  v4 = (*((__int64 (**)(void))a2 + 1))();
  for ( i = WfpHashtableFind(&gIPsecMasterHashTable, *a2 | (unsigned __int64)(v4 << gIPsecNumHashEntryBits), &v8);
        ;
        i = WfpHashtableGetNext(&gIPsecMasterHashTable, &v8) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    if ( (*((unsigned int (__fastcall **)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64, __int64 *, int *))a2 + 2))(
           i,
           a1,
           &v10,
           &v9) )
    {
      return v6;
    }
  }
  if ( v10 )
  {
    return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
  }
  return v6;
}
