/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180346A30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801136EC (-GetDataFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLI.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 */

__int64 __fastcall CCommandFolder::CompareIDs(
        CCommandFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v4; // r10d
  __int64 DataFromIDList; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // ecx

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList();
    DataFromIDList = CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList();
    if ( v6 && DataFromIDList )
    {
      v7 = *(_QWORD *)(v6 + 4) - *(_QWORD *)(DataFromIDList + 4);
      if ( !v7 )
        v7 = *(_QWORD *)(v6 + 12) - *(_QWORD *)(DataFromIDList + 12);
      if ( v7 )
      {
        v8 = *(_DWORD *)(DataFromIDList + 20);
        if ( *(_DWORD *)(v6 + 20) != v8 )
        {
          if ( *(_DWORD *)(v6 + 20) <= v8 )
            return (unsigned int)-1;
          else
            return 1;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v4;
}
