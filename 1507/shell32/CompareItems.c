/*
 * XREFs of CompareItems @ 0x180046F30
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180013C50 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18009A440 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800CADA0 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803E5130 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18050D944 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047988 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180088B80 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CompareItems(struct IUnknown *a1, struct IUnknown *a2, _DWORD *a3)
{
  int IDListFromObjectWorker; // esi
  LPCITEMIDLIST v7; // rcx
  ITEMIDLIST *v8; // rbx
  USHORT cb; // di
  _WORD *v11; // rax
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-18h] BYREF
  void *v14; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 1;
  pidl1 = 0LL;
  IDListFromObjectWorker = -2147467262;
  if ( a1 )
  {
    IDListFromObjectWorker = _GetIDListFromObjectWorker(a1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    if ( IDListFromObjectWorker < 0 )
    {
      IDListFromObjectWorker = _GetItemFromObjectWorker(a1, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&pidl2);
      if ( IDListFromObjectWorker >= 0 )
      {
        IDListFromObjectWorker = (*(__int64 (__fastcall **)(LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)&pidl2->mkid.cb
                                                                                           + 40LL))(
                                   pidl2,
                                   &pidl1);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
      }
    }
  }
  if ( IDListFromObjectWorker >= 0 )
  {
    pidl2 = 0LL;
    IDListFromObjectWorker = -2147467262;
    if ( a2 )
    {
      IDListFromObjectWorker = _GetIDListFromObjectWorker(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
      if ( IDListFromObjectWorker < 0 )
      {
        IDListFromObjectWorker = _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v14);
        if ( IDListFromObjectWorker >= 0 )
        {
          IDListFromObjectWorker = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST *))(*(_QWORD *)v14 + 40LL))(
                                     v14,
                                     &pidl2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    if ( IDListFromObjectWorker >= 0 )
    {
      v7 = pidl1;
      v8 = (ITEMIDLIST *)pidl2;
      while ( v7 )
      {
        if ( !v7->mkid.cb || !v8 || !v8->mkid.cb )
        {
          if ( v7->mkid.cb )
            goto LABEL_15;
          break;
        }
        v7 = (LPCITEMIDLIST)((char *)v7 + v7->mkid.cb);
        v8 = (ITEMIDLIST *)((char *)v8 + v8->mkid.cb);
      }
      cb = v8->mkid.cb;
      v8->mkid.cb = 0;
      if ( ILIsEqual(pidl1, pidl2) )
      {
        v8->mkid.cb = cb;
        if ( cb )
        {
          *a3 = 8;
          v11 = (USHORT *)((char *)&v8->mkid.cb + v8->mkid.cb);
          if ( !v11 || !*v11 )
            *a3 = 12;
        }
        else
        {
          *a3 = 2;
        }
      }
LABEL_15:
      CoTaskMemFree((LPVOID)pidl2);
    }
    CoTaskMemFree((LPVOID)pidl1);
  }
  return (unsigned int)IDListFromObjectWorker;
}
