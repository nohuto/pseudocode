/*
 * XREFs of ??$IsSubclassOf@VExplorerBrowser@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18040F574
 * Callers:
 *     ??$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z @ 0x18041024C (--$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<ExplorerBrowser>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           ExplorerBrowser::Class);
}
