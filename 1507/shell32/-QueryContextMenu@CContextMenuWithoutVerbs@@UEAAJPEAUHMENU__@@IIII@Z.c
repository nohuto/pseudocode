/*
 * XREFs of ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EC760
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18035B940 (-QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 */

__int64 __fastcall CContextMenuWithoutVerbs::QueryContextMenu(
        CDefFolderMenu **this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int ContextMenu; // ebp
  const WCHAR *i; // rbx
  UINT MenuIndexForCanonicalVerb; // eax

  ContextMenu = CContextMenuForwarder::QueryContextMenu((CContextMenuForwarder *)this, a2, a3, a4, a5, a6);
  if ( ContextMenu >= 0 )
  {
    for ( i = (const WCHAR *)this[17]; *i; i += lstrlenW(i) + 1 )
    {
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, this[10], a4, i);
      if ( MenuIndexForCanonicalVerb != -1 )
        DeleteMenu(a2, MenuIndexForCanonicalVerb, 0x400u);
    }
  }
  return (unsigned int)ContextMenu;
}
