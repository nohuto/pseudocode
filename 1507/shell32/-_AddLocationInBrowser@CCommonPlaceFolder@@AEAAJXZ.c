/*
 * XREFs of ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x18036E0B8
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18036C6A0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18036DFA8 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::_AddLocationInBrowser(CCommonPlaceFolder *this, CDefView *a2)
{
  IUnknown *v2; // rcx
  int CurrentItem; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 15);
  punk = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(v2, a2, (void **)&punk);
  if ( CurrentItem >= 0 )
    CurrentItem = CCommonPlaceFolder::_AddItem(punk);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
  return (unsigned int)CurrentItem;
}
