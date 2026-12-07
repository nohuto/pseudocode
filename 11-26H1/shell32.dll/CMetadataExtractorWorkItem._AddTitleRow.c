/*
 * XREFs of ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleRow(
        CMetadataExtractorWorkItem *this,
        struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct DirectUI::DUIXmlParser *a7)
{
  int Element; // ebx
  int v12; // eax
  __int64 v13; // r9
  unsigned __int16 v14; // ax
  IUnknown **Descendent; // rbx
  __int64 v16; // r9
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  ppv = 0LL;
  Element = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( Element >= 0 )
  {
    if ( a2->pid == 12 && IsEqualGUID(a2, &PKEY_FileCount) )
    {
      v12 = s_FillPreviewPaneCount(
              *((struct DirectUI::Element **)this + 18),
              *((_DWORD *)this + 44),
              *((_DWORD *)this + 45),
              a7);
    }
    else
    {
      v13 = *((_QWORD *)this + 18);
      v18 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement((__int64)a7, (__int64)a4, 0LL, v13, 0LL, (__int64)&v18);
      if ( Element < 0 )
      {
LABEL_14:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)Element;
      }
      DirectUI::Element::Add(*((_QWORD *)this + 18), v18);
      v14 = StrToID((__int64)a5);
      Descendent = (IUnknown **)DirectUI::Element::FindDescendent(v18, v14);
      if ( !Descendent )
      {
        Element = -2147467259;
        goto LABEL_14;
      }
      if ( !a6 )
      {
        *((_DWORD *)this + 30) = 1;
      }
      v19 = 0LL;
      if ( (int)CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v19) >= 0 )
      {
        CMetadataElement::SetCurrentValue(Descendent, v19);
        ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
      }
      v12 = CMetadataElement::InitializeForDisplay(
              (__int64)Descendent,
              (IUnknown *)ppv,
              a6 == 0,
              v16,
              *((_DWORD *)this + 45) > 1u);
    }
    Element = v12;
    goto LABEL_14;
  }
  return (unsigned int)Element;
}
