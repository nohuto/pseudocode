/*
 * XREFs of ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D86D0
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D8544 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180009AEC (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180009B3C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803DAA04 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleRow(
        CMetadataExtractorWorkItem *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct DirectUI::DUIXmlParser *a7)
{
  HRESULT v11; // esi
  __int64 v12; // rax
  HRESULT v13; // eax
  struct DirectUI::Element *v14; // r9
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  IUnknown **Descendent; // r14
  int v18; // esi
  __int64 v19; // r9
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v22; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v11 = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( v11 >= 0 )
  {
    if ( a2->pid != 12 )
      goto LABEL_7;
    v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileCount.fmtid.Data1 )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileCount.fmtid.Data4;
    if ( v12 )
    {
LABEL_7:
      v14 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
      v21 = 0LL;
      v11 = DirectUI::DUIXmlParser::CreateElement(a7, a4, 0LL, v14, 0LL, &v21);
      if ( v11 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v11;
      }
      DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v21);
      v16 = StrToID(a5, v15);
      Descendent = (IUnknown **)DirectUI::Element::FindDescendent(v21, v16);
      if ( !Descendent )
      {
        v11 = -2147467259;
        goto LABEL_17;
      }
      if ( a6 )
      {
        v18 = 0;
      }
      else
      {
        *((_DWORD *)this + 30) = 1;
        v18 = 1;
      }
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v22) >= 0 )
      {
        CMetadataElement::SetCurrentValue(Descendent, v22);
        ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
      }
      v13 = CMetadataElement::InitializeForDisplay(
              (__int64)Descendent,
              (IUnknown *)ppv,
              v18,
              v19,
              *((_DWORD *)this + 45) > 1u);
    }
    else
    {
      v13 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 18),
              *((_DWORD *)this + 44),
              *((_DWORD *)this + 45),
              a7);
    }
    v11 = v13;
    goto LABEL_17;
  }
  return (unsigned int)v11;
}
