/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180482308
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18048233C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180483904 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180483B7C (-_IsValid@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CItemIDFactory<ITEMID,428278548>::GetPropertyStorage(__int64 a1)
{
  __int64 IsValid; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<ITEMID,428278548>::_IsValid(a1);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 18;
  *v2 = v3;
  return result;
}
