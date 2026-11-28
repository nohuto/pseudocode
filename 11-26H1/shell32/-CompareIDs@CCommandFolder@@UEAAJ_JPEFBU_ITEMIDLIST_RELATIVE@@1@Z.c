/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1800B8690
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180080CD8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6008 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 */

__int64 __fastcall CCommandFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 IsValid; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a3, 0x10000000LL, 2147942487LL);
    IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(v7, v5, v6);
    if ( (-(__int64)(v8 != 0) & (v8 + 14)) != 0 && ((IsValid + 14) & -(__int64)(IsValid != 0)) != 0 )
    {
      v10 = IsValid + 18;
      v11 = v8 + 18;
      if ( !IsValid )
        v10 = 4LL;
      if ( !v8 )
        v11 = 4LL;
      if ( (unsigned __int8)_(v11, v10) )
      {
        return 0;
      }
      else
      {
        v14 = v13 + 34;
        if ( !v13 )
          v14 = 20LL;
        v15 = *(_DWORD *)v14;
        v16 = v12 + 34;
        if ( !v12 )
          v16 = 20LL;
        if ( v15 != *(_DWORD *)v16 )
          return v15 < *(_DWORD *)v16 ? 1 : -1;
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v4;
}
