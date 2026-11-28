/*
 * XREFs of ??$IsSubclassOf@VCStartPage@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18029DD70
 * Callers:
 *     ??$element_cast@VCStartPage@@@@YAPEAVCStartPage@@PEAVElement@DirectUI@@@Z @ 0x18029DDC8 (--$element_cast@VCStartPage@@@@YAPEAVCStartPage@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CStartPage>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CStartPage::s_pClassInfo);
}
