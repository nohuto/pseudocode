/*
 * XREFs of ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x180158284
 * Callers:
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18007E334 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x18007ED34 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_ContainsSrcID(CMergedFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  unsigned int v5; // ebp
  const struct _ITEMID_CHILD *v6; // rcx
  unsigned int v7; // r15d
  char *i; // r14
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int v12; // eax

  v5 = 0;
LABEL_2:
  if ( (int)CMergedFolder::_IsWrap(a2) >= 0 && v5 < (unsigned int)CMergedFolder::_GetSourceCount(v6) )
  {
    v7 = v5;
    for ( i = (char *)a2 + 16;
          ;
          i += (-(__int64)(*((_DWORD *)a2 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + *((unsigned __int16 *)i + 2) + 6 )
    {
      v9 = *((unsigned __int16 *)i + 2);
      v10 = (-(__int64)(*((_DWORD *)a2 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + 6;
      if ( &i[v10 + v9] > (char *)a2 + ILGetSize((LPCITEMIDLIST)a2) )
        break;
      if ( !v7 )
      {
        if ( *((_DWORD *)a2 + 2) < 4u )
          v12 = *(_DWORD *)i;
        else
          v12 = *((unsigned __int16 *)i + 1);
        if ( v12 == a3 )
          return 1LL;
        ++v5;
        goto LABEL_2;
      }
      --v7;
    }
  }
  return 0LL;
}
