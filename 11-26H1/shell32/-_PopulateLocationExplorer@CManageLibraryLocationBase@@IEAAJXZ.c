/*
 * XREFs of ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x180521928
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C8C00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18051E114 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18051F5A8 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051F8E8 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x180521FE4 (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_PopulateLocationExplorer(CManageLibraryLocationBase *this)
{
  int i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  __int64 v5; // rcx
  struct IFolderView2 *v6; // rdx
  __int64 v7; // rcx
  struct IFolderView2 *v8; // rdx
  struct IShellItem *v10; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v11; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-20h] BYREF

  i = CManageLibraryLocationBase::_SetUpExplorerBrowser((IUnknown *)this);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 56LL))(*((_QWORD *)this + 43));
    if ( i >= 0 )
    {
      v3 = *((_QWORD *)this + 40);
      v12 = 0LL;
      i = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 56LL))(
            v3,
            3LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v12);
      if ( i >= 0 )
      {
        v13 = 0;
        v4 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v13); i >= 0; ++v4 )
        {
          if ( v4 >= v13 )
            break;
          v10 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(
                v12,
                v4,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v10);
          if ( i >= 0 )
          {
            i = CManageLibraryLocationBase::_AddItemToView(this, v10);
            ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( i >= 0 )
        {
          v5 = *((_QWORD *)this + 40);
          v10 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v5 + 72LL))(
                 v5,
                 2LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v10) < 0 )
            goto LABEL_16;
          v6 = (struct IFolderView2 *)*((_QWORD *)this + 44);
          v13 = 0;
          v11 = 0LL;
          i = FindItemInView(
                *((struct IResultsFolderEx **)this + 43),
                v6,
                (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                v10,
                &v11,
                &v13,
                0LL);
          if ( !i )
          {
            i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v10, 0, 1);
            if ( i >= 0 )
              i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 44) + 120LL))(
                    *((_QWORD *)this + 44),
                    (unsigned int)v13,
                    4LL);
            ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
          }
          ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          if ( i >= 0 )
          {
LABEL_16:
            v7 = *((_QWORD *)this + 40);
            v10 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v7 + 72LL))(
                   v7,
                   3LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v10) < 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
            v8 = (struct IFolderView2 *)*((_QWORD *)this + 44);
            v13 = 0;
            v11 = 0LL;
            i = FindItemInView(
                  *((struct IResultsFolderEx **)this + 43),
                  v8,
                  (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                  v10,
                  &v11,
                  &v13,
                  0LL);
            if ( !i )
            {
              i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v10, 1u, 1);
              ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
            }
            ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
            if ( i >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
          }
        }
      }
    }
  }
  return (unsigned int)i;
}
