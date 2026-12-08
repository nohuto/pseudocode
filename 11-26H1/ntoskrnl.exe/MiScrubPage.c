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
  __int64 v8; // r10
  unsigned __int64 UltraMapping; // rdi
  unsigned __int64 *v10; // r15
  __int64 v11; // rbx
  unsigned int v12; // r12d
  int ProtectionPfnCompatible; // r13d

  v8 = 1LL;
  if ( a4 )
  {
    UltraMapping = a4;
    v10 = 0LL;
  }
  else
  {
    if ( a3 )
    {
      ProtectionPfnCompatible = 4;
    }
    else
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * a2 - 0x220000000000LL);
    }
    UltraMapping = MiGetUltraMapping(a1 + 144, 3LL, v8, (a5 & 2) != 0 ? 4 : 0);
    v10 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *v10 = MiMakeValidPte((unsigned __int64)v10, a2, ProtectionPfnCompatible | 0xA0000000);
  }
  if ( (a5 & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 176);
    KeCopyPageNoOverride(v11, UltraMapping);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = RtlScrubMemory(UltraMapping);
  if ( v11 )
  {
    KeCopyPageNoOverride(UltraMapping, v11);
  }
  if ( !a4 )
  {
    *v10 = 0LL;
  }
  ++*(_QWORD *)(a1 + 184);
  return v12;
}
