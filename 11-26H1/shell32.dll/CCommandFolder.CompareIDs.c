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
  unsigned __int16 *v5; // r10
  __int64 v6; // r9
  unsigned __int16 *v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rax

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a3);
    v7 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(v5);
    if ( (-(__int64)(v6 != 0) & (v6 + 14)) != 0 && ((unsigned __int64)(v7 + 7) & -(__int64)(v7 != 0LL)) != 0 )
    {
      v8 = (__int64)(v7 + 9);
      v9 = v6 + 18;
      if ( !v7 )
      {
        v8 = 4LL;
      }
      if ( !v6 )
      {
        v9 = 4LL;
      }
      if ( _((_QWORD *)v9, (_QWORD *)v8) )
      {
        return 0;
      }
      else
      {
        v12 = v11 + 34;
        if ( !v11 )
        {
          v12 = 20LL;
        }
        v13 = *(_DWORD *)v12;
        v14 = v10 + 34;
        if ( !v10 )
        {
          v14 = 20LL;
        }
        if ( v13 != *(_DWORD *)v14 )
        {
          return v13 < *(_DWORD *)v14 ? 1 : -1;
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
