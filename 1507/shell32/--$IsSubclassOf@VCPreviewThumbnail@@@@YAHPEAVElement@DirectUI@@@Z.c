/*
 * XREFs of ??$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18001F8F0
 * Callers:
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18001F8BC (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CPreviewThumbnail@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180095CD0 (-GetClassInfoW@CPreviewThumbnail@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsSubclassOf<CPreviewThumbnail>(CPreviewThumbnail *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(CPreviewThumbnail *__hidden); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(CPreviewThumbnail *__hidden))(*(_QWORD *)a1 + 280LL);
  if ( v1 == CPreviewThumbnail::GetClassInfoW )
    ClassInfoW = CPreviewThumbnail::GetClassInfoW(a1);
  else
    ClassInfoW = v1(a1);
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CPreviewThumbnail::Class);
}
