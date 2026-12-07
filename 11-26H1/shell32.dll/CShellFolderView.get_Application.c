/*
 * XREFs of ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 */

__int64 __fastcall CShellFolderView::get_Application(CShellFolderView *this, struct IDispatch **a2)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 8) )
  {
    return 2147942405LL;
  }
  if ( !a2 )
  {
    return 2147942487LL;
  }
  result = CShellFolderView::_GetFolder(this);
  if ( (int)result >= 0 )
  {
    return CFolder::get_Application(*((IUnknown ***)this + 14), a2);
  }
  return result;
}
