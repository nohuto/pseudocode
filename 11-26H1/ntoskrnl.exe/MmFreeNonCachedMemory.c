/*
 * XREFs of MmFreeNonCachedMemory
 * Callers:
 *     DifMmFreeNonCachedMemoryWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetPteAddress
 *     MiMakeDemandZeroPte
 *     MiReleasePtes
 *     MmFreePagesFromMdl
 */

void __stdcall MmFreeNonCachedMemory(PVOID BaseAddress, SIZE_T NumberOfBytes)
{
  struct _MDL *v2; // rbx
  __int64 DemandZeroPte; // rax
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx

  v2 = *(struct _MDL **)(48 * ((*(_QWORD *)MiGetPteAddress((unsigned __int64)BaseAddress) >> 12) & 0xFFFFFFFFFFLL)
                       - 0x220000000000LL
                       + 16);
  DemandZeroPte = MiMakeDemandZeroPte(4);
  *(_QWORD *)(v5 + 8 * v4 + 16) = DemandZeroPte;
  MiReleasePtes((__int64)&unk_140E34E00, v7, ((v6 & 0xFFF) != 0) + (unsigned int)(v6 >> 12));
  MmFreePagesFromMdl(v2);
  ExFreePoolWithTag(v2, 0);
}
