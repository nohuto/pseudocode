/*
 * XREFs of SHCreateLeafCondition @ 0x180521A50
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222170 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x180224378 (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180247900 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180382438 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180517DB8 (CreateFilterConditionFromPropertyValue.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18051CB7C (-_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV-$CDPA@UICondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateLeafConditionEx @ 0x180126730 (SHCreateLeafConditionEx.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateLeafCondition(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v10; // esi
  LPVOID ppv; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+68h] [rbp-50h] BYREF

  v13 = 0LL;
  v10 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v10 >= 0 )
  {
    v10 = SHCreateLeafConditionEx(a1, a2, a3, 0LL, a4, 0LL, 0LL, 0LL, (__int64)ppv, a5, (__int64)&v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a6 = v13;
  return (unsigned int)v10;
}
