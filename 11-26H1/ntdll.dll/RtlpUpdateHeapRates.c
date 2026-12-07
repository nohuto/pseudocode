/*
 * XREFs of RtlpUpdateHeapRates
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpDeCommitFreeBlock
 *     RtlpFreeHeap
 *     RtlpReAllocateHeap
 * Callees:
 *     <none>
 */

void __fastcall RtlpUpdateHeapRates(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  int v4; // edx

  if ( a2 == 1 )
  {
    ++*(_DWORD *)(a1 + 624);
    ++*(_DWORD *)(a1 + 628);
    v2 = *(_DWORD *)(a1 + 624);
    v3 = *(_DWORD *)(a1 + 628);
    if ( *(_BYTE *)(a1 + 418) != 2 )
    {
      if ( v2 >= v3 )
      {
        if ( v3 < v2 >> 4 )
        {
          return;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 624) = 0LL;
      }
      *(_DWORD *)(a1 + 120) |= 0x20000000u;
    }
  }
  else
  {
    v4 = a2 - 2;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        ++*(_DWORD *)(a1 + 636);
      }
    }
    else
    {
      ++*(_DWORD *)(a1 + 632);
    }
  }
}
