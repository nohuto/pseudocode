/*
 * XREFs of MiUnlockEntireDriver
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     IoFreeMdl
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MiUnlockDriverPages
 */

void __fastcall MiUnlockEntireDriver(_RTL_BITMAP_EX *a1, __int64 a2)
{
  unsigned __int64 PteAddress; // rax
  unsigned int v5; // r8d

  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    {
      PteAddress = MiGetPteAddress(
                     *(_QWORD *)(a2 + 24),
                     a2,
                     (unsigned int)((*(_DWORD *)(a2 + 40) & 0xFFF) != 0) + (*(_DWORD *)(a2 + 40) >> 12));
      MiReleasePtes((__int64)&qword_140E369E8, PteAddress, v5);
      *(_WORD *)(a2 + 10) &= ~1u;
    }
    IoFreeMdl((PMDL)a2);
  }
  MiUnlockDriverPages(a1);
}
