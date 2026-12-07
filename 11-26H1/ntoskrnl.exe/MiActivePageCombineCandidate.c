/*
 * XREFs of MiActivePageCombineCandidate
 * Callers:
 *     MiCrcStillIntact
 *     MiShareValidPage
 * Callees:
 *     MiGetWsleContents
 */

_BOOL8 __fastcall MiActivePageCombineCandidate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // al
  __int16 v5; // r10
  _BOOL8 result; // rax

  result = 0;
  if ( a4 == (*(_QWORD *)(a3 + 8) | 0x8000000000000000uLL)
    && *(__int64 *)(a3 + 40) >= 0
    && (*(_QWORD *)(a3 + 40) & 0x10000000000LL) == 0
    && (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
    && (*(_DWORD *)(a3 + 32) & 0x8000000) == 0 )
  {
    v4 = MiGetWsleContents(0x3FFFFFFFFELL, a4 << 25 >> 16) & 0xF;
    if ( v5 == 1 && v4 != 8 )
    {
      return 1;
    }
  }
  return result;
}
