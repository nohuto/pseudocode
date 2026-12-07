/*
 * XREFs of ?WalkTree@CRegTreeOptions@@UEAAJW4tagWALK_TREE_CMD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z
 */

__int64 __fastcall CRegTreeOptions::WalkTree(CRegTreeOptions *a1, unsigned int a2)
{
  LPARAM v2; // r9
  HWND v4; // rcx
  WPARAM i; // r8
  struct _TREEITEM *v7; // rax
  struct _TREEITEM *v8; // rbx

  v2 = 0LL;
  v4 = (HWND)*((_QWORD *)a1 + 4);
  for ( i = 0LL; ; i = 1LL )
  {
    v7 = (struct _TREEITEM *)SendMessageW(v4, 0x110Au, i, v2);
    v8 = v7;
    if ( !v7 )
    {
      break;
    }
    CRegTreeOptions::_WalkTreeRecursive(a1, v7, a2);
    v4 = (HWND)*((_QWORD *)a1 + 4);
    v2 = (LPARAM)v8;
  }
  return 0LL;
}
