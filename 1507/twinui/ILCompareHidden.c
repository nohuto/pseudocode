/*
 * XREFs of ILCompareHidden @ 0x180514AA0
 * Callers:
 *     ILCompareHiddenLibraryEnum @ 0x180514B20 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x180514BB0 (ILCompareHiddenStackData.c)
 * Callees:
 *     memcmp_0 @ 0x18014A23A (memcmp_0.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 */

int __fastcall ILCompareHidden(__int64 a1, __int64 a2, unsigned int a3)
{
  _WORD *v5; // rsi
  _WORD *v6; // rdx
  int result; // eax

  v5 = (_WORD *)ILFindHiddenIDOn(a1, a3);
  v6 = (_WORD *)ILFindHiddenIDOn(a2, a3);
  result = 0;
  if ( !v5 )
  {
    if ( !v6 )
      return result;
    return -1;
  }
  if ( !v6 )
    return 1;
  if ( *v5 < *v6 )
    return -1;
  if ( *v5 <= *v6 )
    return memcmp_0(v5, v6, (unsigned __int16)*v5 - 2LL);
  else
    return 1;
}
