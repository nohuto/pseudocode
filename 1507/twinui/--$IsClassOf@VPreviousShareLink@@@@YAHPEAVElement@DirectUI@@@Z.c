/*
 * XREFs of ??$IsClassOf@VPreviousShareLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180485C6C
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487FF0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall IsClassOf<PreviousShareLink>(__int64 a1)
{
  struct DirectUI::IClassInfo *v1; // rsi

  v1 = PreviousShareLink::s_pClassInfo;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == (_QWORD)v1;
}
