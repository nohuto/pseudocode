/*
 * XREFs of ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18039B3E4
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039BD3C (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180192240 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x18039AD60 (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct _tagpropertykey rguid2; // [rsp+58h] [rbp-1h] BYREF

  lpVtbl = a4->lpVtbl;
  memset(&rguid2, 0, sizeof(rguid2));
  v9 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))lpVtbl->GetPropertyKey)(
         a4,
         &rguid2);
  if ( v9 >= 0 )
  {
    if ( rguid2.pid == 10 && IsEqualGUID(&PKEY_ItemNameDisplay.fmtid, &rguid2.fmtid) )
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
        v9 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &rguid2, &v14, (unsigned int)v15, 1);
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
