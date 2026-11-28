/*
 * XREFs of ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A4BF4
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A4230 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x180580660 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::_EnsureDestination(CCopyMoveToItem *this, HWND a2, LPITEMIDLIST *a3)
{
  struct IUnknown **v3; // rdi
  HRESULT v5; // ebx
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = (struct IUnknown **)((char *)this + 32);
  v5 = ValidateItem(this, a2, *((_QWORD *)this + 4), &v7);
  if ( v5 >= 0 )
  {
    ATL::AtlComPtrAssign(v3, v7);
    v5 = SHGetIDListFromObject(*v3, a3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return (unsigned int)v5;
}
