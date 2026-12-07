/*
 * XREFs of ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

const struct _IDREGITEM *__fastcall _SHIsRooted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  __int64 v1; // rcx
  const struct _IDREGITEM *result; // rax

  if ( (unsigned int)ILIsEmpty(a1) || *(_WORD *)v1 <= 0x14u )
  {
    return 0LL;
  }
  result = 0LL;
  if ( *(_BYTE *)(v1 + 2) == 30 )
  {
    return (const struct _IDREGITEM *)v1;
  }
  return result;
}
