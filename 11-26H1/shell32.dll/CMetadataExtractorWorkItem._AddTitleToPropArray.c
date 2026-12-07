/*
 * XREFs of ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int v9; // ebx
  struct IShellItemVtbl *v10; // rax
  struct IPropertyDescriptionVtbl *v11; // rax
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  struct tagPROPVARIANT v14; // [rsp+38h] [rbp-21h] BYREF
  enum PROPDESC_VIEW_FLAGS v15; // [rsp+50h] [rbp-9h] BYREF
  struct _tagpropertykey v16; // [rsp+58h] [rbp-1h] BYREF

  lpVtbl = a4->lpVtbl;
  memset(&v16, 0, sizeof(v16));
  v9 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))lpVtbl->GetPropertyKey)(
         a4,
         &v16);
  if ( v9 >= 0 )
  {
    if ( v16.pid == 10 && IsEqualGUID(&PKEY_ItemNameDisplay, &v16) )
    {
      v10 = a2->lpVtbl;
      pv = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v10->GetDisplayName)(a2, 0LL, &pv);
      if ( v9 >= 0 )
      {
        v11 = a4->lpVtbl;
        v15 = PDVF_DEFAULT;
        ((void (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))v11->GetViewFlags)(a4, &v15);
        *(_QWORD *)&v14.vt = 31LL;
        *(_OWORD *)&v14.decVal.Lo32 = (unsigned __int64)pv;
        v9 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v16, &v14, (unsigned int)v15, 1);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)CMetadataExtractorWorkItem::_AddToPropArray(this, a3, a4, 0LL, 0LL);
    }
  }
  return (unsigned int)v9;
}
