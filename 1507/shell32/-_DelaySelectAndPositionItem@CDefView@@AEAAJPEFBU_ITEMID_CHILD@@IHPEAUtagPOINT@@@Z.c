/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180280704
 * Callers:
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18011EED0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18011EF00 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18012FF5C (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180279620 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x18027B140 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x18027FB40 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18027FC2C (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        const ITEMIDLIST *a2,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  unsigned int v9; // ebx
  HDSA v10; // rax
  __int64 v11; // rax
  LPITEMIDLIST pitem; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+2Ch] [rbp-5Ch]
  __int64 v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+38h] [rbp-50h]

  v9 = -2147467259;
  if ( (*((_DWORD *)this + 198) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*((_QWORD *)this + 106) )
  {
    v10 = g_pfn_DSA_Create(32, 4);
    *((_QWORD *)this + 106) = v10;
    if ( !v10 )
      return v9;
  }
  memset_0(&pitem, 0, 0x20uLL);
  v9 = SHILCloneFirst(a2, &pitem);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  v17 = a4;
  v14 = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v11 = (__int64)*a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_11;
    v11 = *((_QWORD *)this + 85);
  }
  v16 = v11;
  v15 = 1;
LABEL_11:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems(this);
  if ( DSA_InsertItem(*((HDSA *)this + 106), 0x7FFFFFFF, &pitem) == -1 )
  {
    v9 = -2147024882;
    CoTaskMemFree(pitem);
  }
  else
  {
    return 0;
  }
  return v9;
}
