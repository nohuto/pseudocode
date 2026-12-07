/*
 * XREFs of HalpDmaReturnPageToSource
 * Callers:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaFreeChildAdapter
 * Callees:
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
 */

void __fastcall HalpDmaReturnPageToSource(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a2 + 48);
  if ( (v2 & 1) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 152) )
    {
      a1 = *(_QWORD *)(a1 + 160);
    }
    if ( (v2 & 2) != 0 )
    {
      *(_QWORD *)(a2 + 48) = v2 | 0xC;
      HalpDmaReturnToScatterPool(a1, a2, 1);
    }
    else
    {
      *(_QWORD *)(a2 + 48) = v2 & 0xFFFFFFFFFFFFFFF3uLL | 4;
      HalpDmaReturnToContiguousPool(a1, a2, 1);
    }
  }
}
