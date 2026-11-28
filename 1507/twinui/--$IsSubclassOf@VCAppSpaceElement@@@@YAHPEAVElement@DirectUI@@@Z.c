/*
 * XREFs of ??$IsSubclassOf@VCAppSpaceElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180345110
 * Callers:
 *     ??$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z @ 0x1803452DC (--$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CAppSpaceElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CAppSpaceElement::Class);
}
