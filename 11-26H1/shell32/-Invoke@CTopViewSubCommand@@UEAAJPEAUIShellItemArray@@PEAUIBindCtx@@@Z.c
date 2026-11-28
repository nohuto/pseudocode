/*
 * XREFs of ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180366DD0
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x180366484 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x180366C2C (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x180368624 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTopViewSubCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT Service; // ebx
  IUnknown *v5; // rcx
  CTopViewSubCommand *v6; // rcx
  struct IShellItem *v8; // [rsp+20h] [rbp-50h] BYREF
  struct ITopViewAwareItem *v9; // [rsp+28h] [rbp-48h] BYREF
  struct IFolderView *v10; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF

  ppvOut = 0LL;
  Service = IUnknown_QueryService(
              *(this - 1),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
  if ( Service >= 0 )
  {
    v5 = *(this - 1);
    v10 = 0LL;
    Service = IUnknown_QueryService(v5, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v10);
    if ( Service >= 0 )
    {
      v9 = 0LL;
      Service = GetTopViewAwareItemFromView(v10, &v9);
      if ( Service >= 0 )
      {
        memset(v12, 0, sizeof(v12));
        if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _OWORD *))(*(_QWORD *)v9 + 24LL))(v9, v12) >= 0 )
          FireSQMTopViewChanged(
            (const struct TOPVIEWKEY *)v12,
            (const struct TOPVIEWKEY *)((char *)this + 12),
            *(this - 1));
        v8 = 0LL;
        if ( _((IUnknown **)((char *)this + 28), &TOPVIEWID_ByFolder)
          && CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(v6, v10, &v8) >= 0
          || (Service = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *, struct IShellItem **))(*(_QWORD *)v9 + 40LL))(
                          v9,
                          (char *)this + 12,
                          &v8),
              Service >= 0) )
        {
          Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                      ppvOut,
                      v8,
                      1048577LL);
          ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ((void (__fastcall *)(struct IFolderView *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Service;
}
