/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z
 * Callers:
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z
 * Callees:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     SetPositionItemsPoints
 */

void __fastcall CDefView::_SetPoints(
        CDefView *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        struct IDataObject *a4)
{
  HWND v8; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v10; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_QWORD *)this + 91) )
  {
    v10 = 0LL;
    CDefView::GetDragPoint((CDefView *)((char *)this + 24), &v10);
    v8 = (HWND)*((_QWORD *)this + 91);
    lParam = 0LL;
    SendMessageW(v8, 0x1029u, 0LL, (LPARAM)&lParam);
    SetPositionItemsPoints(
      ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
      (__int64)a3,
      a2,
      (__int64)&v10,
      (__int64)a4,
      (__int64)&lParam);
  }
}
