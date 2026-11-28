/*
 * XREFs of ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30
 * Callers:
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8120 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C8E10 (-Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@Z @ 0x18040094C (-_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@.c)
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x18040542C (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 *     ?_NeverProvidedOnNonAliasedLocation@@YA_NAEBU_GUID@@@Z @ 0x180405508 (-_NeverProvidedOnNonAliasedLocation@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CFSFolder::BindToObject(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _GUID *v9; // rcx
  int v10; // esi
  CFSFolder *v11; // rbx
  int JunctionForBind; // eax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+38h] [rbp-50h] BYREF
  BOOL v16[2]; // [rsp+40h] [rbp-48h] BYREF

  if ( !(unsigned int)IsAppCompatModeEnabled(14LL) )
    *a5 = 0LL;
  if ( _NeverProvided(a4) || !*((_BYTE *)this + 492) && _NeverProvidedOnNonAliasedLocation(v9) )
  {
    return (unsigned int)-2147467262;
  }
  else
  {
    v11 = (CFSFolder *)((char *)this - 48);
    JunctionForBind = CFSFolder::_GetJunctionForBind(v11, a2, a4, (struct _ITEMIDLIST_RELATIVE **)&pv, &v15);
    v10 = JunctionForBind;
    if ( JunctionForBind >= 0 )
    {
      if ( JunctionForBind )
      {
        return (unsigned int)CFSFolder::_Bind(v11, a3, (const struct _ITEMIDLIST_RELATIVE *)pv, a4, a5);
      }
      else
      {
        v10 = CFSFolder::_Bind(
                v11,
                a3,
                (const struct _ITEMIDLIST_RELATIVE *)pv,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)v16);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**(_QWORD **)v16 + 40LL))(
                  *(_QWORD *)v16,
                  v15,
                  a3,
                  a4,
                  a5);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v10;
}
