/*
 * XREFs of DataObj_GetHIDA
 * Callers:
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     CDrives_AddPages
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 */

struct _IDA *__fastcall DataObj_GetHIDA(struct IDataObject *a1, struct tagSTGMEDIUM *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  struct _IDA *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v2 = SHGetItemArrayFromDataObj(a1, a2, (const struct _IDA **)&v5);
  v3 = 0LL;
  if ( v2 >= 0 )
  {
    return v5;
  }
  return (struct _IDA *)v3;
}
