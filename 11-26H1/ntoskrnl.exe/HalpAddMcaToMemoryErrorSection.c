/*
 * XREFs of HalpAddMcaToMemoryErrorSection
 * Callers:
 *     HalpAddMcaExtendedLogToMemoryErrorSection
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     memset_0
 */

__int64 __fastcall HalpAddMcaToMemoryErrorSection(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx

  memset_0(a2, 0, 0x50uLL);
  if ( (*(_QWORD *)(a1 + 40) & 0x400000000000000LL) != 0 )
  {
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      if ( (*(_QWORD *)(a1 + 40) & 0x800000000000000LL) != 0 )
      {
        v4 = *(_QWORD *)(a1 + 56);
        if ( (v4 & 0x1C0) == 0x80 )
        {
          a2[2] = HalpMcaPhysicalAddressMask & *(_QWORD *)(a1 + 48) & (-1 << (v4 & 0x3F));
          *a2 = 2LL;
        }
      }
    }
    else
    {
      *a2 = 2LL;
      a2[2] = *(_QWORD *)(a1 + 48);
    }
  }
  return 0LL;
}
