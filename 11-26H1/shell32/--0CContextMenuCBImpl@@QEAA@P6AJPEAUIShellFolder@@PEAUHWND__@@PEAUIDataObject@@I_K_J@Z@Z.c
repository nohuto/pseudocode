/*
 * XREFs of ??0CContextMenuCBImpl@@QEAA@P6AJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z@Z @ 0x1802DB468
 * Callers:
 *     CDefFolderMenu_Create2 @ 0x1802E6190 (CDefFolderMenu_Create2.c)
 * Callees:
 *     <none>
 */

CContextMenuCBImpl *__fastcall CContextMenuCBImpl::CContextMenuCBImpl(
        CContextMenuCBImpl *this,
        int (*a2)(struct IShellFolder *, HWND, struct IDataObject *, unsigned int, unsigned __int64, __int64))
{
  CContextMenuCBImpl *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CContextMenuCBImpl::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}
