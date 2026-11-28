/*
 * XREFs of ?SetFolderViewOptions@CExplorerBrowser@@UEAAJW4FOLDERVIEWOPTIONS@@0@Z @ 0x180326C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::SetFolderViewOptions(
        CExplorerBrowser *this,
        enum FOLDERVIEWOPTIONS a2,
        enum FOLDERVIEWOPTIONS a3)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 93) = a3 & a2 | ~a2 & *((_DWORD *)this + 93);
  return result;
}
