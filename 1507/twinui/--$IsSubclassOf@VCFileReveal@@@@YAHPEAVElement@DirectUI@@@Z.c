/*
 * XREFs of ??$IsSubclassOf@VCFileReveal@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803643E8
 * Callers:
 *     ??$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z @ 0x180364538 (--$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CFileReveal>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CFileReveal::s_pClassInfo);
}
