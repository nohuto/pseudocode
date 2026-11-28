/*
 * XREFs of ??$IsSubclassOf@VCCommandButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18010F8F8
 * Callers:
 *     ??$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010F8C4 (--$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CCommandButton@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063E60 (-GetClassInfoW@CCommandButton@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CCommandButton>(CCommandButton *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(CCommandButton *); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(CCommandButton *))(*(_QWORD *)a1 + 280LL);
  if ( v1 == CCommandButton::GetClassInfoW )
    ClassInfoW = CCommandButton::GetClassInfoW(a1);
  else
    ClassInfoW = v1(a1);
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CCommandButton::Class);
}
