/*
 * XREFs of ?_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x1803FDC88
 * Callers:
 *     ?_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@Z @ 0x18040094C (-_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@.c)
 * Callees:
 *     ?_FindJunction@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x1803FDB6C (-_FindJunction@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z.c)
 */

__int64 __fastcall CFSFolder::_FindJunctionNext(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        int *a4)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // rbx
  __int64 result; // rax
  const struct _ITEMIDLIST_RELATIVE *v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = CFSFolder::_FindJunction(this, a2, &v8, a4);
  if ( (int)result >= 0 )
  {
    if ( *a4 )
    {
      v5 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
      if ( !v5 || !*(_WORD *)v5 )
      {
        v5 = 0LL;
        *a4 = 0;
      }
    }
  }
  if ( a3 )
    *a3 = v5;
  return result;
}
