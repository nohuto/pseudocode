/*
 * XREFs of ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x180137234
 * Callers:
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180136FA4 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180488428 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall IconLayout::RemoveAllIcons(IconLayout *this)
{
  int *v1; // rax
  BOOL v2; // ebx
  int v4; // edi
  int i; // ebp
  struct _DSA *v6; // rcx
  LPVOID *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    ItemPtr = (LPVOID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), i);
    CoTaskMemFree(*ItemPtr);
  }
  v6 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v6 )
    v2 = g_pfn_DSA_DeleteAllItems(v6);
  return !v2 ? 0x80004005 : 0;
}
