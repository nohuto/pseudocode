/*
 * XREFs of ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18048F918
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800E54B0 (-TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x180136118 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180183CC8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_HandleTab(HWND *this, HWND a2)
{
  unsigned int v4; // edi
  HWND v5; // rsi
  BOOL IsWindowVisibleAndNonZeroSize; // r14d
  HWND v7; // rcx
  struct IListControlHost *v9; // [rsp+20h] [rbp-48h] BYREF

  v4 = 1;
  v5 = (HWND)SendMessageW(this[109], 0x101Fu, 0LL, 0LL);
  IsWindowVisibleAndNonZeroSize = _IsWindowVisibleAndNonZeroSize(v5);
  if ( GetKeyState(16) >= 0 )
  {
    if ( v5 )
    {
      if ( IsWindowVisibleAndNonZeroSize )
      {
        if ( this[109] == a2 && !*((_DWORD *)this + 231) )
        {
          SetFocus(v5);
          return 0;
        }
        return v4;
      }
    }
    else if ( IsWindowVisibleAndNonZeroSize )
    {
      return v4;
    }
  }
  if ( a2 == v5 )
  {
    v9 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v9) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v9 + 128LL))(v9);
    v7 = this[109];
    if ( v7 )
      SetFocus(v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    return 0;
  }
  return v4;
}
