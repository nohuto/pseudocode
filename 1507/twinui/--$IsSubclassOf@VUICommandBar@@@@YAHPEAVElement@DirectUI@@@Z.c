/*
 * XREFs of ??$IsSubclassOf@VUICommandBar@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804408C8
 * Callers:
 *     ??$Picker_ParserCreateElement@VUICommandBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUICommandBar@@@Z @ 0x1804409F4 (--$Picker_ParserCreateElement@VUICommandBar@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIComman.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<UICommandBar>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           UICommandBar::Class);
}
