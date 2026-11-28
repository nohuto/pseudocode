/*
 * XREFs of ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803F5F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803FE054 (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 *     ?_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803FFFB0 (-_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetInnateDetailsWithHandlerExceptions(
        CFSFolder *a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _tagpropertykey *a4,
        int *a5,
        struct tagPROPVARIANT *a6)
{
  const struct IDFOLDER *v9; // rax
  const struct IDFOLDER *v10; // rsi
  int AssocKeyValue; // edi

  *a5 = 0;
  v9 = CFSFolder::_IsValidID(a1, a3);
  v10 = v9;
  if ( v9 )
  {
    AssocKeyValue = CFSFolder::_GetAssocKeyValue((CFSFolder *)((char *)a1 - 312), a3, v9, a4, a5, a6);
    if ( AssocKeyValue < 0 && !*a5 )
    {
      AssocKeyValue = CFSFolder::_GetInnateDetailsFromHelper((char *)a1 - 312, a2, a3, v10, a4, a5, a6);
      if ( AssocKeyValue < 0
        && *a5
        && (*(unsigned int (__fastcall **)(CFSFolder *, const struct IDFOLDER *))(*(_QWORD *)a1 + 112LL))(a1, v10) )
      {
        return (unsigned int)-2147020592;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AssocKeyValue;
}
