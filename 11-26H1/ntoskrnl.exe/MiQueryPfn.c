/*
 * XREFs of MiQueryPfn
 * Callers:
 *     MiQueryPteAttributes
 * Callees:
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 */

char __fastcall MiQueryPfn(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r8
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned __int64 v6; // rdx
  char result; // al
  __int64 v8; // r11

  v2 = a2;
  v3 = 48 * a1;
  if ( (*(_DWORD *)(48 * a1 - 0x21FFFFFFFFE0LL) & 0x40000000) != 0
    || (*(_DWORD *)(v3 - 0x21FFFFFFFFE0LL) & 0x70000) == 0x50000
    && (*(_QWORD *)(v3 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) == 0xFFFFFFFFFFFFFFFCuLL )
  {
    *(_QWORD *)(a2 + 8) |= 0x80000000uLL;
  }
  v4 = *(_DWORD *)(v3 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v3 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
    || (*(_DWORD *)(v3 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
    && ((unsigned __int64)(v3 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
     || v3 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
     || MiIsDecayPfn(v3 / 48, (__int64)((unsigned __int128)(v3 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
     || (v4 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v8) == 9) )
  {
    v5 = 5;
  }
  else
  {
    v5 = HIBYTE(v4);
  }
  v6 = ((unsigned __int64)v5 << 24) ^ (*(_QWORD *)(v2 + 8) ^ ((unsigned __int64)v5 << 24)) & 0xFFFFFFFFF8FFFFFFuLL;
  *(_QWORD *)(v2 + 8) = v6;
  result = *(_BYTE *)(v3 - 0x21FFFFFFFFDELL) & 7;
  *(_QWORD *)(v2 + 8) = ((unsigned __int64)(result == 3) << 27) | v6 & 0xFFFFFFFFF77FFFFFuLL | 0x400000;
  return result;
}
