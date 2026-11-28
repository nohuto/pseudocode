/*
 * XREFs of ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18050D944
 * Callers:
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18050DA60 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     CompareItems @ 0x180046F30 (CompareItems.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ILFree @ 0x1800AF220 (ILFree.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801E7A5C (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18050D1DC (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050D520 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18050D768 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

void __fastcall CheckAndReNavigateToParentTask::_RenavigateToParent(LPCITEMIDLIST *this)
{
  CheckAndReNavigateToParentTask *v2; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-10h] BYREF
  int v4; // [rsp+50h] [rbp+20h] BYREF
  void *ppv; // [rsp+58h] [rbp+28h] BYREF
  struct IUnknown *v6; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v7; // [rsp+68h] [rbp+38h] BYREF

  CMarshalInterfaceOnce<IUnknown>::Unmarshal((CMarshaledInterface *)(this + 3), (void **)&v6);
  if ( v6 )
  {
    if ( (int)CheckAndReNavigateToParentTask::_GetIDList(
                (CheckAndReNavigateToParentTask *)this,
                v6,
                (LPITEMIDLIST *)&pidl) >= 0 )
    {
      if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        if ( SHCreateItemFromIDList(this[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v7) >= 0 )
        {
          if ( (int)CompareItems((struct IUnknown *)ppv, v7, &v4) >= 0
            && ((v4 & 8) != 0 || (v4 & 2) != 0
                              && !CheckAndReNavigateToParentTask::_IsLayoutSame(v2, v6, (IUnknown *)ppv)) )
          {
            CheckAndReNavigateToParentTask::_Browse(v2, v6, (IUnknown *)ppv);
          }
          ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILFree((void *)pidl);
    }
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  }
}
