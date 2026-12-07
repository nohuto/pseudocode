/*
 * XREFs of MiBoostUnmapPfn
 * Callers:
 *     MiDecommitSharedPageTail
 * Callees:
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 */

_BOOL8 __fastcall MiBoostUnmapPfn(unsigned __int64 a1)
{
  int v1; // r9d
  _BOOL8 result; // rax
  __int64 v3; // r8

  result = *(__int64 *)(a1 + 40) < 0
        && (*(_BYTE *)(a1 + 34) & 0x10) == 0
        && (v1 = *(_DWORD *)(a1 + 32), (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0)
        && ((*(_DWORD *)(a1 + 32) & 0x8000000) == 0
         || a1 >= 0xFFFFDE0000000000uLL
         && a1 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
         && !MiIsDecayPfn(
               (__int64)(a1 + 0x220000000000LL) / 48,
               (__int64)((unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         && ((v1 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v3) != 9))
        && (v1 & 0x7000000u) < 0x5000000;
  return result;
}
