/*
 * XREFs of ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180118FD0
 * Callers:
 *     sub_18004EE90 @ 0x18004EE90 (sub_18004EE90.c)
 *     sub_18004EFF0 @ 0x18004EFF0 (sub_18004EFF0.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsAlphabetically(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v5; // esi
  const WCHAR *Ptr; // rbp
  const WCHAR *lpString2; // rax

  v5 = 0;
  Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  lpString2 = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
  if ( Ptr && lpString2 )
    return (unsigned int)(CompareStringW(0x400u, 0, Ptr, -1, lpString2, -1) - 2);
  return v5;
}
