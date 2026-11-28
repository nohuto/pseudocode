/*
 * XREFs of ?IsPatternSupported@?$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@@QEAAJHPEA_N@Z @ 0x1802ECAAC
 * Callers:
 *     ?DoMethod@?$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x1802EC930 (-DoMethod@-$BaseElementProxy@VCSubGroupLabelElementProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BaseElementProxy<CSubGroupLabelElementProxy,DirectUI::ElementProxy>::IsPatternSupported(
        __int64 a1,
        unsigned int a2,
        _BYTE *a3)
{
  bool (__fastcall **v5)(struct DirectUI::Element *); // rbx
  int v7; // edi
  int v8; // r9d
  unsigned int v9; // eax

  *a3 = 0;
  v5 = &off_18064BE48;
  v7 = 0;
  v8 = -2147467259;
  while ( v8 < 0 )
  {
    if ( *(_DWORD *)*(v5 - 2) == a2 )
    {
      if ( *v5 )
        *a3 = (*v5)(*(struct DirectUI::Element **)(a1 + 8));
      v8 = 0;
    }
    ++v7;
    v5 += 3;
    if ( v7 >= 1 )
    {
      if ( v8 < 0 )
      {
        v9 = DirectUI::Schema::PatternFromPatternId(a2);
        return (unsigned int)DirectUI::ElementProxy::IsPatternSupported(a1, v9, a3);
      }
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
