/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18005FEF0
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18005F150 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18005F710 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18005F948 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        char *pidl,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // r14d
  __int64 result; // rax
  const struct WRAPPED_IDLIST *i; // rsi
  __int64 v9; // rbx

  *a3 = 0LL;
  v4 = a2;
  if ( !pidl )
    return 2147942487LL;
  if ( *(_WORD *)pidl < 0x10u )
    return 2147942487LL;
  if ( *((_DWORD *)pidl + 1) != 1298625857 )
    return 2147942487LL;
  v6 = *((_DWORD *)pidl + 2);
  if ( v6 < 3 || a2 >= *((_DWORD *)pidl + 3) )
    return 2147942487LL;
  for ( i = (const struct WRAPPED_IDLIST *)(pidl + 16);
        ;
        i = (const struct WRAPPED_IDLIST *)((char *)i
                                          + (-(__int64)(v6 < 4) & 0xFFFFFFFFFFFFFFFEuLL)
                                          + *((unsigned __int16 *)i + 2)
                                          + 6) )
  {
    v9 = *((unsigned __int16 *)i + 2);
    if ( (char *)i + v9 + (-(__int64)(v6 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 > &pidl[ILGetSize((LPCITEMIDLIST)pidl)] )
      break;
    result = 0LL;
    if ( !v4 )
    {
      *a3 = i;
      return result;
    }
    --v4;
    v6 = *((_DWORD *)pidl + 2);
  }
  return 2147500035LL;
}
