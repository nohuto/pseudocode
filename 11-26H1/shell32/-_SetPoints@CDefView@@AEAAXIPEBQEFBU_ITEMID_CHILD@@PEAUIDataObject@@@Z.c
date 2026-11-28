/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x18019919C
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x180199030 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180199258 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18033C670 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     SetPositionItemsPoints @ 0x180487B54 (SetPositionItemsPoints.c)
 */

void __fastcall CDefView::_SetPoints(
        CDefView *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        struct IDataObject *a4)
{
  int v5; // esi
  HWND v8; // rcx
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v10; // [rsp+38h] [rbp-40h] BYREF

  v5 = (int)a3;
  if ( *((_QWORD *)this + 91) )
  {
    v10 = 0LL;
    CDefView::GetDragPoint((CDefView *)((char *)this + 24), &v10);
    v8 = (HWND)*((_QWORD *)this + 91);
    lParam = 0LL;
    SendMessageW(v8, 0x1029u, 0LL, (LPARAM)&lParam);
    SetPositionItemsPoints(
      this != 0LL ? (_DWORD)this + 8 : 0,
      v5,
      a2,
      (unsigned int)&v10,
      (__int64)a4,
      (__int64)&lParam);
  }
}
