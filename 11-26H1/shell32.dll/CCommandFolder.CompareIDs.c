/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     __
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
  unsigned __int16 *v7; // r10
  __int64 v8; // r9
  unsigned __int16 *v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a3, 0x10000000LL, 2147942487LL);
    v9 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(v7, v5, v6);
    if ( (-(__int64)(v8 != 0) & (v8 + 14)) != 0 && ((unsigned __int64)(v9 + 7) & -(__int64)(v9 != 0LL)) != 0 )
    {
      v10 = (__int64)(v9 + 9);
      v11 = v8 + 18;
      if ( !v9 )
      {
        v10 = 4LL;
      }
      if ( !v8 )
      {
        v11 = 4LL;
      }
      if ( _((_QWORD *)v11, (_QWORD *)v10) )
      {
        return 0;
      }
      else
      {
        v14 = v13 + 34;
        if ( !v13 )
        {
          v14 = 20LL;
        }
        v15 = *(_DWORD *)v14;
        v16 = v12 + 34;
        if ( !v12 )
        {
          v16 = 20LL;
        }
        if ( v15 != *(_DWORD *)v16 )
        {
          return v15 < *(_DWORD *)v16 ? 1 : -1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v4;
}
