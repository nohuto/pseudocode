/*
 * XREFs of MiStandbyPageStillCombineCandidate
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiStandbyPageContentsIntact
 */

_BOOL8 __fastcall MiStandbyPageStillCombineCandidate(__int64 a1, _WORD *a2, __int64 a3, int a4)
{
  char v8; // al
  _BOOL8 result; // rax

  result = 0;
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    v8 = *(_BYTE *)(a1 + 34);
    if ( (v8 & 6) != 0
      && (v8 & 7u) <= 3
      && MiStandbyPageContentsIntact(a1)
      && (*(_DWORD *)(a1 + 32) & 0x40000000) == 0
      && ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FF) == *a2
      && a3 == (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL)
      && ((*(_DWORD *)(a1 + 16) >> 5) & 0x1F) == a4 )
    {
      return 1;
    }
  }
  return result;
}
