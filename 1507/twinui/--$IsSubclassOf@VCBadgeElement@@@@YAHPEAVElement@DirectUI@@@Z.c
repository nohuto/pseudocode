/*
 * XREFs of ??$IsSubclassOf@VCBadgeElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18035D564
 * Callers:
 *     ?CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035D654 (-CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CBadgeElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CBadgeElement::Class);
}
