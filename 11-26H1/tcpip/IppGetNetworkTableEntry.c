/*
 * XREFs of IppGetNetworkTableEntry @ 0x140118660
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x140117F18 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x140118578 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x140118954 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x140190F50 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x140191180 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1401913C0 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v4, 16LL);
  v2 = RtlLookupEntryHashTable(&stru_140230A28, v1 | 0x80000000, 0LL);
  return (unsigned __int64)v2 & -(__int64)(v2 != 0LL);
}
