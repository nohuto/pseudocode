/*
 * XREFs of ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitleToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  int v9; // ebx
  struct IShellItemVtbl *v10; // rax
  struct IPropertyDescriptionVtbl *v11; // rax
  struct tagPROPVARIANT v13; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  enum PROPDESC_VIEW_FLAGS v15; // [rsp+40h] [rbp-38h] BYREF
  struct _tagpropertykey v16; // [rsp+48h] [rbp-30h] BYREF

  lpVtbl = a4->lpVtbl;
  memset(&v16, 0, sizeof(v16));
  v9 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))lpVtbl->GetPropertyKey)(
         a4,
         &v16);
  if ( v9 >= 0 )
  {
    if ( operator==((__int64)&PKEY_ItemNameDisplay, (__int64)&v16) )
    {
      v10 = a2->lpVtbl;
      pv = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v10->GetDisplayName)(a2, 0LL, &pv);
      if ( v9 >= 0 )
      {
        v11 = a4->lpVtbl;
        v15 = PDVF_DEFAULT;
        ((void (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))v11->GetViewFlags)(a4, &v15);
        v13.vt = 31;
        v13.hVal.QuadPart = (LONGLONG)pv;
        v9 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &v16, &v13, (unsigned int)v15);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)CPreviewTitleAreaWorkItem::_AddToPropArray(this, a3, a4, 0LL);
    }
  }
  return (unsigned int)v9;
}
