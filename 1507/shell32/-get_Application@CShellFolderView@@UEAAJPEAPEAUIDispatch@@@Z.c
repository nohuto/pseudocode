/*
 * XREFs of ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180127810
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18012769C (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180127AD0 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

int __fastcall CShellFolderView::get_Application(CShellFolderView *this, struct IDispatch **a2)
{
  int result; // eax

  if ( *((_DWORD *)this + 8) )
    return -2147024891;
  if ( !a2 )
    return -2147024809;
  result = CShellFolderView::_GetFolder(this);
  if ( result >= 0 )
    return CFolder::get_Application(*((CFolder **)this + 14), a2);
  return result;
}
