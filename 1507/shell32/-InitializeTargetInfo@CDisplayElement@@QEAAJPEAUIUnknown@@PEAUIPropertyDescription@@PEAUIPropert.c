/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18000B1D8
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x180009D08 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x18000B32C (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18000B4D8 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDisplayElement::InitializeTargetInfo(
        __int64 a1,
        IUnknown *a2,
        struct IPropertyDescription *a3,
        __int64 a4,
        char a5)
{
  const unsigned __int16 *v8; // rdx
  int (__fastcall *v9)(__int64, __int64, struct _GUID *); // rbx
  __int64 v10; // rax
  int v11; // ebp
  __int64 v13; // rax
  struct _GUID v14; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 208) = a5 & 1;
  IUnknown_Set((IUnknown **)(a1 + 200), a2);
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)a1, 42);
  DirectUI::Element::SetAccState((DirectUI::Element *)a1, *(_DWORD *)(a1 + 208) != 0 ? 64 : 0x100000);
  v8 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(a1 + 208) )
    v8 = L"PreviewMetadataControlEditable";
  DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetActive((DirectUI::Element *)a1, *(_DWORD *)(a1 + 208) != 0 ? 1 : 3);
  if ( (a5 & 2) == 0 )
  {
    v9 = *(int (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)a4 + 24LL);
    if ( *(_DWORD *)(a1 + 208) )
    {
      if ( v9(a4, 0LL, &v14) >= 0 )
      {
        v10 = *(_QWORD *)&v14.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v14.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v10 = *(_QWORD *)v14.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v10 )
        {
          v11 = CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &v14);
          goto LABEL_10;
        }
      }
    }
    else if ( v9(a4, 1LL, &v14) >= 0 )
    {
      v13 = *(_QWORD *)&v14.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v14.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)v14.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v13 )
      {
        v11 = CDisplayElement::_AddDrawControl((CDisplayElement *)a1, a3, &v14);
        if ( v11 < 0 )
          goto LABEL_18;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 216) + 72LL))(
          *(_QWORD *)(a1 + 216),
          8LL,
          8LL);
LABEL_10:
        if ( v11 >= 0 )
          return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
LABEL_18:
        *(_DWORD *)(a1 + 208) = 1;
      }
    }
  }
  return CDisplayElement::_AddDisplayText((CDisplayElement *)a1, a3);
}
