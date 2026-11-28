/*
 * XREFs of ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x18033CD14
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18033C6BC (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_InitializeColors(DirectUI::Element **this)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 v6; // rax

  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(this[1]);
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = this[1];
  *((_DWORD *)this + 50) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  v6 = ARGBColorFromEnumI(ForegroundStdColor);
  *((_DWORD *)this + 513) = 1;
  *((_DWORD *)this + 51) = v6 & 0xFFFFFF;
}
