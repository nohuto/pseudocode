/*
 * XREFs of ??$IsSubclassOf@VUIBasketBar@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F6FC
 * Callers:
 *     ??$Picker_ParserCreateElement@VUIBasketBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIBasketBar@@@Z @ 0x18042FC3C (--$Picker_ParserCreateElement@VUIBasketBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIBasketB.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<UIBasketBar>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           UIBasketBar::Class);
}
