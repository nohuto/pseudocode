/*
 * XREFs of ??$IsSubclassOf@VCGridGroup@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802CB9E8
 * Callers:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CGridGroup>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CGridGroup::s_pClassInfo);
}
