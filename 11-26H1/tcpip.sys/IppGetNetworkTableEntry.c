/*
 * XREFs of IppGetNetworkTableEntry
 * Callers:
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFeatureFallbackUpdate
 *     IppLoadOrCreateLocationTableForNetwork
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppPersistAndDeleteLocationTableForNetwork
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)&v4, 16LL);
  v2 = RtlLookupEntryHashTable(&stru_140230A28, v1 | 0x80000000, 0LL);
  return (unsigned __int64)v2 & -(__int64)(v2 != 0LL);
}
