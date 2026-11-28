/*
 * XREFs of ??$IsSubclassOf@VCSummaryGridRoot@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180302AE4
 * Callers:
 *     ??$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z @ 0x180302B3C (--$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CSummaryGridRoot>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CSummaryGridRoot::s_pClassInfo);
}
