/*
 * XREFs of ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D8544
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D7410 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$IsSubclassOf@VCPreviewMetadata@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803D7228 (--$IsSubclassOf@VCPreviewMetadata@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?GetVertical@CPreviewMetadata@@QEAA_NXZ @ 0x1803D7A3C (-GetVertical@CPreviewMetadata@@QEAA_NXZ.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D86D0 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitle(
        CMetadataExtractorWorkItem *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  int v6; // r15d
  unsigned int v8; // r14d
  BOOL v10; // eax
  struct DirectUI::Element *Parent; // rax
  CPreviewMetadata *v12; // rbx
  struct DirectUI::Element *v13; // rdi
  struct DirectUI::Element *v14; // r9
  struct DirectUI::Element *v16; // [rsp+48h] [rbp-31h] BYREF
  struct _tagpropertykey v17; // [rsp+50h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-11h] BYREF

  v6 = 0;
  v8 = a3;
  if ( !a2
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v17) < 0 )
  {
    goto LABEL_12;
  }
  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(**((_QWORD **)this + 10) + 72LL))(
         *((_QWORD *)this + 10),
         &v17,
         &pvar,
         &v16) >= 0 )
  {
    v10 = (_DWORD)v16 == 3 || *((_DWORD *)this + 29) == 1;
    if ( CMetadataExtractorWorkItem::_AddTitleRow(this, &v17, &pvar, a4, a5, v10, a6) >= 0 )
      v6 = 1;
    PropVariantClear(&pvar);
  }
  ++v8;
  if ( !v6 )
  {
LABEL_12:
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 18));
    v12 = 0LL;
    v13 = Parent;
    if ( Parent && (unsigned int)IsSubclassOf<CPreviewMetadata>((__int64)Parent) )
      v12 = v13;
    if ( !CPreviewMetadata::GetVertical(v12) )
    {
      v14 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v16 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v14, 0LL, &v16) >= 0 )
        DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v16);
    }
  }
  return v8;
}
