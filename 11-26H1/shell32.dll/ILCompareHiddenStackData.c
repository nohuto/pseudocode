/*
 * XREFs of ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 */

__int64 __fastcall ILCompareHiddenStackData(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const struct _HIDDENITEMID *v4; // rbx
  const struct _HIDDENITEMID *v5; // rax
  __int64 v6; // r9
  unsigned int v7; // ecx
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+30h] [rbp-18h]

  v4 = ILFindHiddenIDOn(a1, -1091633133);
  v5 = ILFindHiddenIDOn(a2, -1091633133);
  if ( v4 )
  {
    if ( v5 )
    {
      return (unsigned int)ILCompareHidden(a1, a2, -1091633133, v6);
    }
    else
    {
      v8 = *(_OWORD *)((char *)v4 + 12);
      v12 = *((_DWORD *)v4 + 7);
      v11 = v8;
      return !operator==((__int64)&v11, (__int64)&PKEY_Null);
    }
  }
  else
  {
    v7 = 0;
    if ( v5 )
    {
      v9 = *(_OWORD *)((char *)v5 + 12);
      v12 = *((_DWORD *)v5 + 7);
      v11 = v9;
      return (unsigned int)operator==((__int64)&v11, (__int64)&PKEY_Null) - 1;
    }
  }
  return v7;
}
