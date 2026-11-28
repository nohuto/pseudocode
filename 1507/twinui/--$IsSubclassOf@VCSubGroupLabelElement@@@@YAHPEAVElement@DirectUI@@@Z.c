/*
 * XREFs of ??$IsSubclassOf@VCSubGroupLabelElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802CBA40
 * Callers:
 *     ??$element_cast@VCSubGroupLabelElement@@@@YAPEAVCSubGroupLabelElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBB84 (--$element_cast@VCSubGroupLabelElement@@@@YAPEAVCSubGroupLabelElement@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CSubGroupLabelElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CSubGroupLabelElement::s_pClassInfo);
}
