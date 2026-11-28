/*
 * XREFs of ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x18012E540
 * Callers:
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x18012EB88 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18012E714 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x18012E75C (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18012F5E4 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_AdjustColumnHeaderForViewMode(CListViewHost *this, int a2, int a3)
{
  LRESULT v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0xFFFFFFFB) != 0 || a3 == 4 )
  {
    if ( a2 != 4 && a3 == 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
        *((_QWORD *)this + 38),
        0x10000000LL,
        0LL,
        0LL);
      if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &v9) >= 0 )
        SHSetWindowBits(v9, 4294967280LL, 2048LL, 0LL);
      CListViewHost::_SetColumnFormats(this, v7, v8, 1);
      CListViewHost::_OnVisibleColumnsChanged(this);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
      *((_QWORD *)this + 38),
      0x10000000LL,
      0x10000000LL,
      0LL);
    v4 = SendMessageW(*((HWND *)this + 33), 0x101Fu, 0LL, 0LL);
    SHSetWindowBits(v4, 4294967280LL, 2048LL, 2048LL);
    CListViewHost::_SetColumnFormats(this, v5, v6, 0);
    CListViewHost::_AutoSizeColumns(this);
  }
}
