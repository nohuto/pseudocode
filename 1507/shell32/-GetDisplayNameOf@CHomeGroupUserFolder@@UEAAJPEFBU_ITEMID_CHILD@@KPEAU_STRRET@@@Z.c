/*
 * XREFs of ?GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804821D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180483B7C (-_IsValid@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180483EE0 (-s_GetAbsoluteFriendlyName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180483F00 (-s_GetAbsoluteParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?s_GetDisplayName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180483F20 (-s_GetDisplayName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?s_GetParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180483F40 (-s_GetParsingName@CHomeGroupUserFolder@@CAJPEAV1@PEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

int __fastcall CHomeGroupUserFolder::GetDisplayNameOf(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int16 v8; // r8
  int result; // eax
  __int64 v10; // rcx

  IsValid = CItemIDFactory<ITEMID,428278548>::_IsValid(a2);
  if ( IsValid )
    IsValid += 14LL;
  if ( !IsValid )
    return -2147024809;
  v10 = (v8 & 1) != 0;
  if ( v8 < 0 )
    v10 = (unsigned int)v10 | 4;
  if ( (v8 & 0x4000) != 0 )
    v10 = (unsigned int)v10 | 2;
  if ( (v8 & 0x1000) != 0 )
    v10 = (unsigned int)v10 | 8;
  result = funcs_180482267[byte_1806A82D0[v10]]((CHomeGroupUserFolder *)((char *)this - 24), a2, &a4->pOleStr);
  if ( result >= 0 )
    a4->uType = 0;
  return result;
}
