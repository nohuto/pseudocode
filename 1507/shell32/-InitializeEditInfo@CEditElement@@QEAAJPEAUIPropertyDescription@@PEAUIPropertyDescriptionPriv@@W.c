/*
 * XREFs of ?InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPEAUHWND__@@@Z @ 0x1803E3430
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1803D6E14 (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEditElement::InitializeEditInfo(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        unsigned int a4,
        GUID *a5,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // r15
  const unsigned __int16 *v11; // rdx
  GUID *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  GUID v16; // xmm0
  GUID v18; // [rsp+20h] [rbp-58h] BYREF

  v7 = (_QWORD *)(a1 + 360);
  IUnknown_Set((IUnknown **)(a1 + 360), a2);
  v11 = L"PreviewMetadataReadOnlyControl";
  *(_DWORD *)(a1 + 392) = a4;
  v12 = (GUID *)(a1 + 376);
  if ( !a6 )
    v11 = L"PreviewMetadataEditControl";
  *v12 = *a5;
  *(_DWORD *)(a1 + 396) = a6;
  DirectUI::Element::SetID((DirectUI::Element *)a1, v11);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 396) != 0 ? 1 : 3);
  *(_QWORD *)(a1 + 296) = a7;
  v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v13 && (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 24LL))(a3, a4, a1 + 376) < 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)a3 + 24LL))(a3, 0LL, &v18) < 0 )
      goto LABEL_15;
    v14 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_DocPropIconListControl.Data1;
    if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_DocPropIconListControl.Data1 )
      v14 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_DocPropIconListControl.Data4;
    if ( !v14 )
      goto LABEL_14;
    v15 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_DocPropHyperlinkControl.Data1;
    if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_DocPropHyperlinkControl.Data1 )
      v15 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_DocPropHyperlinkControl.Data4;
    if ( v15 )
LABEL_15:
      v16 = CLSID_DocPropStaticControl;
    else
LABEL_14:
      v16 = v18;
    *v12 = v16;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 24LL))(*v7, a1 + 332);
}
