/*
 * XREFs of ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x1803DBC7C
 * Callers:
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x1803DC328 (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x1803DB624 (-_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x1803DBD98 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitleToPropArray(
        CPreviewTitleAreaWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  int v8; // ebx
  struct tagPROPVARIANT v10; // [rsp+20h] [rbp-39h]
  struct tagPROPVARIANT v11; // [rsp+38h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  enum PROPDESC_VIEW_FLAGS v13; // [rsp+58h] [rbp-1h] BYREF
  struct _tagpropertykey v14; // [rsp+60h] [rbp+7h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a4->lpVtbl->GetPropertyKey)(
         a4,
         &v14);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)operator==((__int64)&PKEY_ItemNameDisplay, (__int64)&v14) )
    {
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        ((void (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a4->lpVtbl->GetViewFlags)(
          a4,
          &v13);
        v10.vt = 31;
        v10.hVal.QuadPart = (LONGLONG)pv;
        v11 = v10;
        v8 = CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(this, &v14, &v11, (unsigned int)v13);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)CPreviewTitleAreaWorkItem::_AddToPropArray(this, a3, a4, 0LL);
    }
  }
  return (unsigned int)v8;
}
