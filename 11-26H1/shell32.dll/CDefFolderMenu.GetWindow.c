/*
 * XREFs of ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 */

__int64 __fastcall CDefFolderMenu::GetWindow(CDefFolderMenu *this, HWND *a2)
{
  HWND v2; // r8
  __int64 result; // rax

  v2 = (HWND)*((_QWORD *)this + 13);
  if ( !v2 )
  {
    return IUnknown_GetParentWindow(*((struct IUnknown **)this - 6), a2);
  }
  result = 0LL;
  *a2 = v2;
  return result;
}
