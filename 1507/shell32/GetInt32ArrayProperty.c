/*
 * XREFs of GetInt32ArrayProperty @ 0x18010A8BC
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800C41C0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801074BC (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802A24DC (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802A3B28 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetInt32ArrayProperty(__int64 a1, __int64 a2, __int64 a3, LONG *a4, __int64 a5, ULONG *pcElem)
{
  HRESULT v7; // ebx
  VARIANT var; // [rsp+20h] [rbp-38h] BYREF

  memset(&var, 0, 18);
  *pcElem = 0;
  *(_DWORD *)((char *)&var.decVal + 18) = 0;
  *((_WORD *)&var.decVal + 11) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         &PKEY_ControlPanel_Category,
         &var);
  if ( v7 >= 0 )
  {
    v7 = VariantToInt32Array(&var, a4, 0xCu, pcElem);
    VariantClear(&var);
  }
  return (unsigned int)v7;
}
