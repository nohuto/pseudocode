/*
 * XREFs of MiUpdatePfnPriority
 * Callers:
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiDeprioritizeVirtualAddresses
 *     MiLockVirtualMemoryVa
 *     MiPfPutPagesInTransition
 *     MiResolveTransitionFault
 *     MiUpdatePrefetchPriority
 * Callees:
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiIsPartitionCachingMemory
 *     MiRelinkStandbyPage
 */

char __fastcall MiUpdatePfnPriority(unsigned __int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r11d
  ULONG_PTR v5; // r10
  unsigned int v6; // r9d
  char result; // al
  char v8; // al
  __int64 v9; // rdx

  v3 = *(_DWORD *)(a1 + 32);
  v4 = a2;
  v5 = a1;
  if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_30;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x8000000) == 0 )
  {
LABEL_3:
    v6 = HIBYTE(v3) & 7;
    goto LABEL_4;
  }
  if ( a1 < 0xFFFFDE0000000000uLL
    || a1 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn(
         (__int64)(a1 + 0x220000000000LL) / 48,
         (__int64)((unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_30:
    v6 = 5;
  }
  else
  {
    if ( (v3 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v5) != 9 )
    {
      goto LABEL_3;
    }
    v6 = 5;
  }
LABEL_4:
  if ( v4 == v6 || v4 < v6 && (!a3 || v6 > 5 && *(__int64 *)(v5 + 40) < 0) )
  {
    return -1;
  }
  v8 = *(_BYTE *)(v5 + 34) & 7;
  if ( v8 == 2 )
  {
    if ( v6
      || (*(_DWORD *)(v5 + 16) & 0x400LL) != 0
      || (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)))
      || (v9 = *(_QWORD *)(v5 + 16), (v9 & 8) == 0)
      || (unsigned __int16)v9 >> 12 != *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL))
                                                 + 1316LL) )
    {
      MiRelinkStandbyPage(v5, v4);
      return -1;
    }
    return -1;
  }
  if ( v8 == 6 && (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && v4 < v6 )
  {
    return -1;
  }
  if ( (*(_QWORD *)(v5 + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(v5 + 32) = ((char)v4 << 24) ^ (*(_DWORD *)(v5 + 32) ^ ((char)v4 << 24)) & 0xF8FFFFFF;
  }
  if ( v6 >= 5 && v4 < 5 )
  {
    return 7;
  }
  result = -1;
  if ( v6 < 5 )
  {
    result = -1;
    if ( v4 == 5 )
    {
      return 0;
    }
  }
  return result;
}
