/*
 * XREFs of ILNextHidden @ 0x1800B8EE4
 * Callers:
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC1BC (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ILNextHidden(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = a1 + 4;
  if ( (unsigned __int64)(a1 + 4) <= a2 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + *a1);
    if ( (unsigned __int64)v4 <= a2 )
    {
      v2 = v4;
      if ( v4 == (unsigned __int16 *)a2
        || (unsigned __int64)(v4 + 4) > a2
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (unsigned __int64)v4 + *v4 > a2
        || v4 < v3 )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
