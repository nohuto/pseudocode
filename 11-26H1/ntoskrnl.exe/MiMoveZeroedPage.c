/*
 * XREFs of MiMoveZeroedPage
 * Callers:
 *     MiBackgroundZeroPage
 * Callees:
 *     MiHugeRangeFreeToZero
 *     MiPageFreeToZero
 */

signed __int64 __fastcall MiMoveZeroedPage(signed __int64 a1)
{
  __int64 v1; // rbx
  signed __int64 result; // rax
  unsigned __int64 v3; // rdx
  __int64 v4; // r8

  v1 = *(_QWORD *)(a1 + 56);
  result = a1;
  v3 = *(_QWORD *)(v1 + 24);
  if ( (v3 & 0x40) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 && *(_BYTE *)(v4 + 68) )
    {
      return MiHugeRangeFreeToZero((v3 >> 12) & 0x3FFFFF, v3, 1);
    }
    else
    {
      result = MiPageFreeToZero((v3 >> 12) & 0x3FFFFFFFFFLL, v3, *(unsigned __int8 *)(a1 + 3));
      if ( (_DWORD)result )
      {
        result = *(_QWORD *)(v1 + 24) | 0x80LL;
        *(_QWORD *)(v1 + 24) = result;
      }
    }
  }
  return result;
}
