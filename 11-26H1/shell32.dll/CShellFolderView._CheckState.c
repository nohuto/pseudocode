/*
 * XREFs of ?_CheckState@CShellFolderView@@AEAAJXZ
 * Callers:
 *     ?FilterView@CShellFolderView@@UEAAJPEAG@Z
 *     ?get_FolderFlags@CShellFolderView@@UEAAJPEAK@Z
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z
 *     ?get_IconSize@CShellFolderView@@UEAAJPEAH@Z
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z
 *     ?put_FolderFlags@CShellFolderView@@UEAAJK@Z
 *     ?put_GroupBy@CShellFolderView@@UEAAJPEAG@Z
 *     ?put_IconSize@CShellFolderView@@UEAAJH@Z
 *     ?put_SortColumns@CShellFolderView@@UEAAJPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderView::_CheckState(CShellFolderView *this)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 8) )
  {
    return 2147942405LL;
  }
  result = 0LL;
  if ( !*((_QWORD *)this + 15) )
  {
    return 2147549183LL;
  }
  return result;
}
