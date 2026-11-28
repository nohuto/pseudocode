/*
 * XREFs of ?IsChildID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802C2E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1802C6838 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 */

_BOOL8 __fastcall CMergedFolder::IsChildID(CMergedFolder *this, const ITEMIDLIST *a2, BOOL a3)
{
  return (unsigned int)CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 48), a2, a3, 0LL) == 0;
}
