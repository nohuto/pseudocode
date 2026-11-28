/*
 * XREFs of ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1803DA788
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800FDFA4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D7410 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180009AEC (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180009B3C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall s_AddRow(
        struct DirectUI::Element *a1,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        char a4,
        struct DirectUI::DUIXmlParser *a5,
        char a6)
{
  int PropertyValue; // esi
  __int64 v10; // rdx
  unsigned __int16 *v11; // rdi
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v16; // r14
  unsigned __int16 v17; // ax
  IUnknown **v18; // rax
  __int64 v19; // r14
  __int64 v20; // r9
  struct DirectUI::Element *v23; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct IUnknown *v26; // [rsp+50h] [rbp-10h] BYREF

  PropertyValue = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
  if ( PropertyValue >= 0 )
  {
    PropertyValue = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, &pv);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = CreatePropertyValue(a3, a2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v26);
      if ( PropertyValue >= 0 )
      {
        v23 = 0LL;
        PropertyValue = DirectUI::DUIXmlParser::CreateElement(a5, L"PreviewMetadataRow", 0LL, a1, 0LL, &v23);
        if ( PropertyValue >= 0 )
        {
          DirectUI::Element::Add(a1, v23);
          v11 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
          if ( v11 )
          {
            v12 = StrToID(L"PreviewMetadataLabel", v10);
            Descendent = DirectUI::Element::FindDescendent(v23, v12);
            if ( Descendent )
            {
              String = DirectUI::Value::CreateString(v11, 0LL);
              v16 = String;
              if ( String )
              {
                DirectUI::Element::SetValue(
                  Descendent,
                  (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                  1,
                  String);
                DirectUI::Value::Release(v16);
              }
              DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccessible(Descendent, 1);
              DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)pv);
              DirectUI::Element::SetAccRole(Descendent, 41);
              DirectUI::Element::SetAccState(Descendent, 64);
            }
            v17 = StrToID(L"PreviewMetadataControl", v13);
            v18 = (IUnknown **)DirectUI::Element::FindDescendent(v23, v17);
            v19 = (__int64)v18;
            if ( v18 )
            {
              CMetadataElement::SetCurrentValue(v18, v26);
              LOBYTE(v20) = a6;
              PropertyValue = CMetadataElement::InitializeForDisplay(v19, (IUnknown *)ppv, a4 == 0, v20, a6);
              if ( PropertyValue < 0 )
              {
                DirectUI::Element::Remove(a1, v23);
                DirectUI::Element::Destroy(v23, 1);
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
