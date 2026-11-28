/*
 * XREFs of IppAddNetworkTableEntry @ 0x1C00A0F80
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A0DD0 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x1C00A1094 (IppPopulateNetworkTable.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

char *__fastcall IppAddNetworkTableEntry(__int128 *a1, int a2)
{
  unsigned int v4; // eax
  char *PoolWithTag; // rax
  char *v6; // rbx
  __int128 v7; // xmm0
  unsigned int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v10 = *a1;
  v4 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v10, 16LL);
  RtlLookupEntryHashTable(&HashTable, v4, 0LL);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x4E88uLL, 0x73617049u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x4E88uLL);
    *((_DWORD *)v6 + 16) = 0;
    v7 = *a1;
    *((_DWORD *)v6 + 10) = a2;
    *(_OWORD *)(v6 + 24) = v7;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_WORD *)v6 + 40) = -1;
    *((_QWORD *)v6 + 7) = MEMORY[0xFFFFF78000000014];
    if ( (int)PtCreateTable(128LL, v6 + 72) >= 0 )
    {
      v11 = *a1;
      v8 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v11, 16LL);
      if ( RtlInsertEntryHashTable(&HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6, v8, 0LL) )
      {
        ++dword_1C01C2EB0;
        return v6;
      }
    }
    if ( *((_QWORD *)v6 + 9) )
      PtDestroyTable(v6 + 72);
    ExFreePoolWithTag(v6, 0x73617049u);
  }
  return 0LL;
}
