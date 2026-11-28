/*
 * XREFs of ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801EC608
 * Callers:
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801EC690 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800D3884 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D5AD0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1801EC300 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 */

bool __fastcall IShellItem_IsFilePlaceholder(struct IShellItem *a1)
{
  bool v1; // bl
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdx
  __int64 v3; // r8
  PROPERTYKEY v5; // [rsp+30h] [rbp-28h] BYREF
  ULONG v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v7);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v7,
              v2,
              8u,
              (__int64)&PKEY_FilePlaceholderStatus,
              1u) >= 0 )
  {
    v5 = PKEY_FilePlaceholderStatus;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                &v7,
                (__int128 *)&v5,
                v3,
                &v6) >= 0 )
      v1 = (v6 & 4) == 0;
  }
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&v7);
  return v1;
}
