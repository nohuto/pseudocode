/*
 * XREFs of ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsAlphabetically(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v5; // esi
  PVOID Ptr; // rbp
  PVOID v7; // rax

  v5 = 0;
  Ptr = DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  v7 = DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
  if ( Ptr && v7 )
  {
    return (unsigned int)_ustrcmp((__int64)Ptr, (__int64)v7, 0LL);
  }
  return v5;
}
