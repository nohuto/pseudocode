/*
 * XREFs of ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18007671C
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x180072D30 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073AAC (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180076880 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetItemCount(CRegistryVerbsContextMenu *this)
{
  unsigned int v1; // ebx
  struct IShellItemArray *v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v3 = 0LL;
  if ( CRegistryVerbsContextMenu::_GetShellItemArray(this, &v3) >= 0 )
    ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))v3->lpVtbl->GetCount)(v3, &v4);
  v1 = v4;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  return v1;
}
