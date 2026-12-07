/*
 * XREFs of MiScrubPage
 * Callers:
 *     MiScrubLargeMappedPage
 *     MiScrubLargePage
 *     MiScrubNode
 * Callees:
 *     KeCopyPageNoOverride
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     RtlScrubMemory
 */

__int64 __fastcall MiScrubPage(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, char a5)
{
  unsigned int v5; // r14d
  __int64 v9; // r10
  unsigned __int64 UltraMapping; // rdi
  unsigned __int64 *v11; // r15
  __int64 v12; // rbx
  unsigned int v13; // r12d
  __int64 v15; // rdx
  int ProtectionPfnCompatible; // r13d
  int v17; // ebx

  v5 = -1;
  v9 = 1LL;
  if ( a4 )
  {
    UltraMapping = a4;
    v11 = 0LL;
  }
  else
  {
    if ( a3 )
    {
      ProtectionPfnCompatible = 4;
      v17 = 1;
    }
    else
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * a2 - 0x220000000000LL);
      v17 = (*(_DWORD *)(v15 + 32) >> 22) & 3;
    }
    UltraMapping = MiGetUltraMapping(a1 + 144, 3LL, v9, (a5 & 2) != 0 ? 4 : 0);
    v11 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *v11 = MiMakeValidPte((unsigned __int64)v11, a2, ProtectionPfnCompatible | 0xA0000000);
    if ( v17 == 1 )
    {
      v5 = 1;
    }
  }
  if ( (a5 & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 176);
    KeCopyPageNoOverride(v12, UltraMapping, v5);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = RtlScrubMemory(UltraMapping);
  if ( v12 )
  {
    KeCopyPageNoOverride(UltraMapping, v12, v5);
  }
  if ( !a4 )
  {
    *v11 = 0LL;
  }
  ++*(_QWORD *)(a1 + 184);
  return v13;
}
