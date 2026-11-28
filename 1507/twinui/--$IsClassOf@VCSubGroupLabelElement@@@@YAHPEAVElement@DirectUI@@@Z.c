/*
 * XREFs of ??$IsClassOf@VCSubGroupLabelElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802CB994
 * Callers:
 *     ?_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802DB59C (-_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall IsClassOf<CSubGroupLabelElement>(__int64 a1)
{
  struct DirectUI::IClassInfo *v1; // rsi

  v1 = CSubGroupLabelElement::s_pClassInfo;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == (_QWORD)v1;
}
