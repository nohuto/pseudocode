/*
 * XREFs of MiCompressTbFlushList
 * Callers:
 *     MiClearPteAccessed
 *     MiDecommitAddToList
 *     MiFastTrimWorkingSet
 *     MiFlushSingleTbEntry
 *     MiGetPteFromCopyList
 *     MiInsertTbFlushEntry
 *     MiMakePteClean
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MiTrimUnlockedVirtualAddreses
 * Callees:
 *     <none>
 */

void __fastcall MiCompressTbFlushList(__int64 a1)
{
  int v1; // r11d
  unsigned __int64 *v2; // r8
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rbp
  unsigned int v8; // eax

  v1 = 0;
  v2 = (unsigned __int64 *)(a1 + 40);
  v3 = 1;
  if ( *(_DWORD *)(a1 + 28) > 1u )
  {
    do
    {
      v4 = *(_QWORD *)(a1 + 8LL * v3 + 40);
      v5 = (v4 >> 10) & 3;
      if ( v5 == ((*v2 >> 10) & 3)
        && (v6 = *v2 & 0x3FF,
            v7 = 4096LL << (9 * (unsigned __int8)v5),
            (v4 & 0xFFFFFFFFFFFFF000uLL) - v7 * (v6 + 1) == (*v2 & 0xFFFFFFFFFFFFF000uLL))
        && v6 != 1023 )
      {
        if ( v6 + (v4 & 0x3FF) + 1 <= 0x3FF )
        {
          *v2 = (v4 + *v2 + 1) ^ (*v2 ^ (v4 + *v2 + 1)) & 0xFFFFFFFFFFFFFC00uLL;
          ++v1;
        }
        else
        {
          *(_QWORD *)(a1 + 8LL * v3 + 40) = ((v4 - (1023 - v6)) ^ (v4 ^ (v4 - (1023 - v6))) & 0xFFFFFFFFFFFFFC00uLL)
                                          + (1023 - v6) * v7;
          *v2++ |= 0x3FFuLL;
          *v2 = *(_QWORD *)(a1 + 8LL * v3 + 40);
        }
      }
      else
      {
        *++v2 = v4;
      }
      v8 = *(_DWORD *)(a1 + 28);
      ++v3;
    }
    while ( v3 < v8 );
    if ( v1 )
    {
      *(_DWORD *)(a1 + 28) = v8 - v1;
    }
  }
}
