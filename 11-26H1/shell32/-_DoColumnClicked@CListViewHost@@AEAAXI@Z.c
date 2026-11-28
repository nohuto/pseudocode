/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18048EDAC
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1800B15D0 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180183CC8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnClicked(CListViewHost *this, int a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64, _QWORD, __int128 *); // rbx
  unsigned int v5; // eax
  struct IListControlHost *v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-20h]

  v7 = 0LL;
  v8 = 0;
  v3 = *((_QWORD *)this + 131);
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v3 + 208LL);
  v5 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
  if ( v4(v3, 1LL, v5, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v6) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, _QWORD, __int128 *, _QWORD))(*(_QWORD *)v6 + 64LL))(
        v6,
        0LL,
        &v7,
        0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  }
}
