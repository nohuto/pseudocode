/*
 * XREFs of SHGetTargetFolderIDList @ 0x18001444C
 * Callers:
 *     ?_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180013898 (-_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHBrowseForFolderA @ 0x18025DAD0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025DCC0 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A0730 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804A1530 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 * Callees:
 *     GetAttributesFromItem @ 0x1800144EC (GetAttributesFromItem.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?GetTargetIdList@?A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004B814 (-GetTargetIdList@-A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetTargetFolderIDList(struct _ITEMIDLIST_RELATIVE *Src, struct _ITEMIDLIST_RELATIVE **a2)
{
  struct _ITEMIDLIST_ABSOLUTE **v4; // r8
  int v5; // esi
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( SHCreateItemFromIDList((LPCITEMIDLIST)Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    return (unsigned int)SHILClone(Src, a2);
  v5 = (unsigned int)GetAttributesFromItem(ppv, 0x20000000LL)
     ? `anonymous namespace'::GetTargetIdList((_anonymous_namespace_ *)ppv, (struct IShellItem *)a2, v4)
     : -2147467259;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v5 < 0 )
    return (unsigned int)SHILClone(Src, a2);
  return (unsigned int)v5;
}
