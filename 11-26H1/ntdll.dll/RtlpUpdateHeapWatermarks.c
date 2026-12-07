/*
 * XREFs of RtlpUpdateHeapWatermarks
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 * Callees:
 *     <none>
 */

void __fastcall RtlpUpdateHeapWatermarks(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int64 v2; // r8
  unsigned int v3; // eax

  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) == 0 )
  {
    ++*(_DWORD *)(a1 + 648);
    v1 = *(_DWORD *)(a1 + 656);
    if ( *(_DWORD *)(a1 + 648) > v1 )
    {
      v2 = *(_QWORD *)(a1 + 576) - 16LL * *(_QWORD *)(a1 + 192);
      *(_DWORD *)(a1 + 648) = 0;
      if ( v2 > *(_QWORD *)(a1 + 680) )
      {
        *(_QWORD *)(a1 + 680) = v2;
      }
      *(_QWORD *)(a1 + 688) = v2;
    }
    if ( ++*(_DWORD *)(a1 + 660) >= 0x1000u )
    {
      if ( *(_BYTE *)(a1 + 418) == 2 && *(_DWORD *)(a1 + 664) > 0x10u )
      {
        v3 = 256;
      }
      else
      {
        v3 = 16;
      }
      if ( *(_DWORD *)(a1 + 652) > v3 && v1 < 0x10000 )
      {
        *(_DWORD *)(a1 + 656) = 2 * v1;
      }
      *(_DWORD *)(a1 + 652) = 0;
      *(_DWORD *)(a1 + 660) = 0;
    }
  }
}
