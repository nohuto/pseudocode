/*
 * XREFs of ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038E95C
 * Callers:
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18038D320 (-GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x18038E0C4 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18038E174 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EA70 (-_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x18038EB78 (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038D68C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 *     IPropertyStore_GetIDList @ 0x1805025C4 (IPropertyStore_GetIDList.c)
 */

__int64 __fastcall CTasksFolder::_GetAppletIDListFromTaskIDList(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int PropertyStorageFromIDList; // esi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v6);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetIDList(v6, &unk_18069A148, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
