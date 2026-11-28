/*
 * XREFs of ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18007FD34
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x180273FE0 (-CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::_CreateInitialCollection(__int64 a1, char a2)
{
  int NewCollection; // edi

  *(_DWORD *)(a1 + 896) = 0;
  NewCollection = 1;
  if ( (a2 & 1) != 0 )
  {
    NewCollection = CDefView::_CreateNewCollection(a1, a2, 1u, *(_DWORD *)(a1 + 868));
    if ( NewCollection >= 0 && (*(_DWORD *)(a1 + 428) || *(_DWORD *)(a1 + 432)) )
      PostMessageW(*(HWND *)(a1 + 624), 0x4A1u, 0LL, 0LL);
  }
  return (unsigned int)NewCollection;
}
