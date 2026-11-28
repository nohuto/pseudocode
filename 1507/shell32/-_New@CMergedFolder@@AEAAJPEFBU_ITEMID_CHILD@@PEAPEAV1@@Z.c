/*
 * XREFs of ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x1802C6F18
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0A20 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802C6B48 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_New(const ITEMIDLIST **this, const ITEMIDLIST *a2, struct CMergedFolder **a3)
{
  int v6; // esi
  const ITEMIDLIST *v7; // rcx

  *a3 = 0LL;
  if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)a2) )
  {
    v6 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct CMergedFolder **))((char *)&(*this)[61].mkid.cb + 1))(
           this,
           a3);
    if ( v6 >= 0 )
    {
      v7 = this[11];
      if ( v7 )
      {
        v6 = SHILCombine(v7, a2, (struct _ITEMIDLIST_ABSOLUTE **)*a3 + 11);
        if ( v6 < 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v6;
}
