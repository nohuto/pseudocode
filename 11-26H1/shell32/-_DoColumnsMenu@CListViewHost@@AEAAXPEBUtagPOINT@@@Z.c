/*
 * XREFs of ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18048F284
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1800B15D0 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180183CC8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnsMenu(HWND *this, const struct tagPOINT *a2)
{
  int v4; // eax
  HWND v5; // rdi
  void (__fastcall *v6)(HWND, __int64, _QWORD, PROPERTYKEY *); // rbx
  unsigned int v7; // eax
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IListControlHost *v9; // [rsp+38h] [rbp-48h] BYREF
  tagPOINT Point[2]; // [rsp+40h] [rbp-40h] BYREF
  DWORD pid; // [rsp+50h] [rbp-30h]
  PROPERTYKEY v12; // [rsp+60h] [rbp-20h] BYREF

  SendMessageW(this[109], 0x10B3u, 0LL, 0LL);
  v12 = PKEY_Null;
  hWnd = 0LL;
  if ( (*(int (__fastcall **)(HWND, HWND *))(*(_QWORD *)this[114] + 520LL))(this[114], &hWnd) >= 0 )
  {
    *(_QWORD *)&Point[0].y = 0LL;
    Point[1].y = 0;
    Point[0] = *a2;
    if ( ScreenToClient(hWnd, Point) )
    {
      v4 = SendMessageW(hWnd, 0x1206u, 0LL, (LPARAM)Point);
      if ( v4 != -1 )
      {
        v5 = this[131];
        v6 = *(void (__fastcall **)(HWND, __int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)v5 + 208LL);
        v7 = CListViewHost::_ColumnIndexToOrder(this, v4);
        v6(v5, 1LL, v7, &v12);
      }
    }
  }
  v9 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v9) >= 0 )
  {
    *(GUID *)&Point[0].x = v12.fmtid;
    pid = v12.pid;
    (*(void (__fastcall **)(struct IListControlHost *, tagPOINT *, const struct tagPOINT *))(*(_QWORD *)v9 + 88LL))(
      v9,
      Point,
      a2);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
}
