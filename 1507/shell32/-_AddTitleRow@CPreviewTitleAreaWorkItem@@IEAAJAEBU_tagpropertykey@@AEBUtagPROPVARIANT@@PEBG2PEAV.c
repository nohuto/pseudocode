/*
 * XREFs of ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803DBAE0
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803DB8F0 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180009AEC (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180009B3C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18001EBE4 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803DAA04 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitleRow(
        CPreviewTitleAreaWorkItem *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct DirectUI::DUIXmlParser *a6)
{
  HRESULT v10; // esi
  HRESULT v11; // eax
  struct DirectUI::Element *v12; // r9
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  IUnknown **v16; // rsi
  __int64 v17; // r9
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v20; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v10 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_FileCount) )
    {
      v11 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 17),
              *((_DWORD *)this + 42),
              *((_DWORD *)this + 43),
              a6);
    }
    else
    {
      v12 = (struct DirectUI::Element *)*((_QWORD *)this + 17);
      v19 = 0LL;
      v10 = DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v12, 0LL, &v19);
      if ( v10 < 0 )
      {
LABEL_11:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 17), v19);
      v14 = StrToID(a5, v13);
      Descendent = DirectUI::Element::FindDescendent(v19, v14);
      v16 = (IUnknown **)element_cast<CMetadataElement>((__int64)Descendent);
      if ( !v16 )
      {
        v10 = -2147467259;
        goto LABEL_11;
      }
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v20) >= 0 )
      {
        CMetadataElement::SetCurrentValue(v16, v20);
        ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
      }
      v11 = CMetadataElement::InitializeForDisplay((__int64)v16, (IUnknown *)ppv, 0, v17, 0);
    }
    v10 = v11;
    goto LABEL_11;
  }
  return (unsigned int)v10;
}
