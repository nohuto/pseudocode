/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18008FF40
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800AA1B4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x180399F90 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180091718 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180091B84 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180091D90 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x18015C7E0 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int8 a4,
        struct DirectUI::DUIXmlParser *a5)
{
  HRESULT PropertyValue; // ebx
  unsigned __int16 *v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v13; // r9
  DirectUI::Element *v14; // rdi
  unsigned __int16 v15; // ax
  CMetadataElement *v16; // rax
  CMetadataElement *v17; // rdi
  struct DirectUI::Element *v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v22; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    pv = 0LL;
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      v22 = 0LL;
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v22);
      if ( PropertyValue >= 0 )
      {
        v19 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v19);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add(a1, v19);
          v10 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv);
          if ( v10 )
          {
            v11 = StrToID(L"PreviewMetadataLabel");
            Descendent = DirectUI::Element::FindDescendent(v19, v11);
            v14 = Descendent;
            if ( Descendent )
            {
              DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, v10, v13);
              DirectUI::Element::SetAccDesc(v14, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(v14, 1);
              DirectUI::Element::SetAccName(v14, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(v14, 41);
              DirectUI::Element::SetAccState(v14, 64);
            }
            v15 = StrToID(L"PreviewMetadataControl");
            v16 = DirectUI::Element::FindDescendent(v19, v15);
            v17 = v16;
            if ( v16 )
            {
              CMetadataElement::SetCurrentValue(v16, v22);
              PropertyValue = CMetadataElement::InitializeForDisplay(v17, ppv, a4 ^ 1u);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove(a1, v19);
                DirectUI::Element::Destroy(v19, 1);
              }
            }
            LocalFree(v10);
          }
          else
          {
            PropertyValue = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropertyValue;
}
