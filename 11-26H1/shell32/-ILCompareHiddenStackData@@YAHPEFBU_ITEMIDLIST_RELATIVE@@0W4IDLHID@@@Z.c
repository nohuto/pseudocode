/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180324AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005A430 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18019A900 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

__int64 __fastcall ILCompareHiddenStackData(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const struct _HIDDENITEMID *v4; // rbx
  const struct _HIDDENITEMID *v5; // rax
  unsigned int v6; // ecx
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]

  v4 = ILFindHiddenIDOn(a1, -1091633133);
  v5 = ILFindHiddenIDOn(a2, -1091633133);
  if ( v4 )
  {
    if ( v5 )
    {
      return (unsigned int)ILCompareHidden(a1, a2, -1091633133);
    }
    else
    {
      v7 = *(_OWORD *)((char *)v4 + 12);
      v11 = *((_DWORD *)v4 + 7);
      v10 = v7;
      return !operator==((__int64)&v10, (__int64)&PKEY_Null);
    }
  }
  else
  {
    v6 = 0;
    if ( v5 )
    {
      v8 = *(_OWORD *)((char *)v5 + 12);
      v11 = *((_DWORD *)v5 + 7);
      v10 = v8;
      return (unsigned int)operator==((__int64)&v10, (__int64)&PKEY_Null) - 1;
    }
  }
  return v6;
}
