/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellConstructMessageStringW
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int8 a4,
        struct DirectUI::DUIXmlParser *a5,
        char a6)
{
  int PropertyValue; // ebx
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v14; // r9
  __int64 v15; // rdi
  unsigned __int16 v16; // ax
  IUnknown **v17; // rax
  __int64 v18; // rdi
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v26; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    pv = 0LL;
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      v26 = 0LL;
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v26);
      if ( PropertyValue >= 0 )
      {
        v23 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(
                          (__int64)a5,
                          (__int64)L"PreviewMetadataRow",
                          0LL,
                          (__int64)a1,
                          0LL,
                          (__int64)&v23);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add((__int64)a1, v23);
          v11 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x421D, pv);
          if ( v11 )
          {
            v12 = StrToID((__int64)L"PreviewMetadataLabel");
            Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v23, v12);
            v15 = (__int64)Descendent;
            if ( Descendent )
            {
              DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, v11, v14);
              DirectUI::Element::SetAccDesc(v15, (__int64)pv);
              LOBYTE(v20) = 1;
              DirectUI::Element::SetAccessible(v15, v20);
              DirectUI::Element::SetAccName(v15, (__int64)pv);
              DirectUI::Element::SetAccRole(v15, 41LL);
              DirectUI::Element::SetAccState(v15, 64LL);
            }
            v16 = StrToID((__int64)L"PreviewMetadataControl");
            v17 = (IUnknown **)DirectUI::Element::FindDescendent(v23, v16);
            v18 = (__int64)v17;
            if ( v17 )
            {
              CMetadataElement::SetCurrentValue(v17, v26);
              LOBYTE(v21) = a6;
              PropertyValue = CMetadataElement::InitializeForDisplay(v18, (IUnknown *)ppv, a4 ^ 1u, v21, a6);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove((__int64)a1, v23);
                LOBYTE(v22) = 1;
                DirectUI::Element::Destroy(v23, v22);
              }
            }
            LocalFree(v11);
          }
          else
          {
            PropertyValue = -2147024882;
          }
        }
        ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropertyValue;
}
