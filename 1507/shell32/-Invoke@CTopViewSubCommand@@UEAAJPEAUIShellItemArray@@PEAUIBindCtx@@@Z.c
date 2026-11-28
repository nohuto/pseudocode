/*
 * XREFs of ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x18029CFF4 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x18029D718 (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18029F400 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 */

__int64 __fastcall CTopViewSubCommand::Invoke(
        CTopViewSubCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT Service; // esi
  CTopViewSubCommand *v5; // rcx
  __int64 v6; // rax
  int SpecialByFolderNavigationTarget; // eax
  struct IShellItem *v9; // [rsp+20h] [rbp-50h] BYREF
  struct IFolderView *v10; // [rsp+28h] [rbp-48h] BYREF
  struct ITopViewAwareItem *v11; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
  if ( Service >= 0 )
  {
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &IID_IFolderView,
                &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                (void **)&v10);
    if ( Service >= 0 )
    {
      Service = GetTopViewAwareItemFromView(v10, &v11);
      if ( Service >= 0 )
      {
        if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v13) >= 0 )
          FireSQMTopViewChanged(
            (const struct TOPVIEWKEY *)v13,
            (CTopViewSubCommand *)((char *)this + 12),
            *((struct IUnknown **)this - 1));
        v9 = 0LL;
        v6 = *(_QWORD *)((char *)this + 28) - TOPVIEWID_ByFolder;
        if ( !v6 )
          v6 = *(_QWORD *)((char *)this + 36) - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
        if ( v6 )
          SpecialByFolderNavigationTarget = -2147467259;
        else
          SpecialByFolderNavigationTarget = CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(v5, v10, &v9);
        if ( SpecialByFolderNavigationTarget >= 0
          || (Service = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *, struct IShellItem **))(*(_QWORD *)v11 + 40LL))(
                          v11,
                          (char *)this + 12,
                          &v9),
              Service >= 0) )
        {
          Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                      ppvOut,
                      v9,
                      1048577LL);
          ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ((void (__fastcall *)(struct IFolderView *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Service;
}
