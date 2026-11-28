/*
 * XREFs of ??$IsSubclassOf@VUIPicker@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18040F5CC
 * Callers:
 *     ??$Picker_ParserCreateElement@VUIPicker@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIPicker@@@Z @ 0x180410088 (--$Picker_ParserCreateElement@VUIPicker@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIPicker@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<UIPicker>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           UIPicker::Class);
}
