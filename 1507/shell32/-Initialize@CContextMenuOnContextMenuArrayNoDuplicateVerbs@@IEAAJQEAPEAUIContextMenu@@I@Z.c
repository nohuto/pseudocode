/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EBBAC
 * Callers:
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1804ECFEC (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EB8EC (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::Initialize(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        struct IContextMenu **const a2)
{
  int v3; // esi
  int v4; // ebx
  HDSA *i; // rdi
  HDSA v6; // rax

  v3 = CContextMenuOnContextMenuArray::Initialize(this, a2);
  if ( v3 >= 0 )
  {
    v4 = 0;
    for ( i = (HDSA *)((char *)this + 216); ; ++i )
    {
      v6 = g_pfn_DSA_Create(164, 4);
      *i = v6;
      if ( !v6 )
        break;
      if ( (unsigned __int64)++v4 >= 5 )
        return (unsigned int)v3;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
