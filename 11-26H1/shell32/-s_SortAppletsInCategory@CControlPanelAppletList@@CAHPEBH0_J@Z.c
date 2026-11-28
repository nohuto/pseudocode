/*
 * XREFs of ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1804A64A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x1804A6414 (-s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z.c)
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsInCategory(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v5; // ebx
  const WCHAR *Ptr; // rcx
  const unsigned __int16 *const *v7; // r14
  int v8; // r15d
  int AppletInSortArray; // esi
  const WCHAR *v10; // rax
  int v11; // eax
  unsigned int v12; // ecx

  v5 = 0;
  Ptr = (const WCHAR *)DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  if ( Ptr )
  {
    v7 = (const unsigned __int16 *const *)*((_QWORD *)&unk_180625990 + 2 * *(int *)(lParam + 128));
    v8 = *((_DWORD *)&unk_180625990 + 4 * *(int *)(lParam + 128) + 2);
    AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(Ptr + 260, v7, v8);
    if ( AppletInSortArray >= 0 )
    {
      v10 = (const WCHAR *)DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
      if ( v10 )
      {
        v11 = CControlPanelAppletList::s_FindAppletInSortArray(v10 + 260, v7, v8);
        if ( v11 >= 0 )
        {
          v12 = -1;
          if ( AppletInSortArray > v11 )
            return 1;
          return v12;
        }
        else
        {
          return (unsigned int)-1;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v5;
}
