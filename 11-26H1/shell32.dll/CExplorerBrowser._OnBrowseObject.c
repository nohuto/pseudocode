/*
 * XREFs of ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ
 * Callers:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 */

__int64 __fastcall CExplorerBrowser::_OnBrowseObject(CExplorerBrowser *this)
{
  ITEMIDLIST *v1; // rdi
  __int64 v3; // r8
  unsigned int v4; // ebx
  __int64 result; // rax

  v1 = (ITEMIDLIST *)*((_QWORD *)this + 53);
  v3 = *((unsigned int *)this + 108);
  *((_QWORD *)this + 53) = 0LL;
  *((_DWORD *)this + 108) = 0;
  v4 = CExplorerBrowser::_BrowseObjectInternal((const ITEMIDLIST *)this, v1, v3);
  ILFree(v1);
  result = v4;
  *((_DWORD *)this + 109) = 0;
  return result;
}
