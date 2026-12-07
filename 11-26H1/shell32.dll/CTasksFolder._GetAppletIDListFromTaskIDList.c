/*
 * XREFs of ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetIDList
 */

__int64 __fastcall CTasksFolder::_GetAppletIDListFromTaskIDList(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v4; // rdx
  int PropertyStorageFromIDList; // ebx
  __int64 *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                (unsigned __int16 *)a2,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v7);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetIDList(v7, v4, a3);
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
