/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18016FD5C
 * Callers:
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800B4F44 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18016FD20 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801AA6B0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801D8BA0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180343EB0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180498A34 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x180347778 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180347808 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        LPCITEMIDLIST pidl,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  unsigned int v9; // ebx
  HDSA v10; // rax
  __int64 v12; // rax
  __int128 pitem; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v9 = -2147467259;
  if ( (*((_DWORD *)this + 222) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*((_QWORD *)this + 118) )
  {
    v10 = DSA_Create(32, 4);
    *((_QWORD *)this + 118) = v10;
    if ( !v10 )
      return v9;
  }
  pitem = 0LL;
  v14 = 0LL;
  *(_QWORD *)&pitem = ILCloneFirst(pidl);
  if ( !(_QWORD)pitem )
    return v9;
  DWORD2(v14) = a4;
  DWORD2(pitem) = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v12 = (__int64)*a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_9;
    v12 = *((_QWORD *)this + 97);
  }
  *(_QWORD *)&v14 = v12;
  HIDWORD(pitem) = 1;
LABEL_9:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems(this);
  if ( DSA_InsertItem(*((HDSA *)this + 118), 0x7FFFFFFF, &pitem) == -1 )
    ILFree((LPITEMIDLIST)pitem);
  else
    return 0;
  return v9;
}
