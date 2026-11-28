/*
 * XREFs of ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1804527DC
 * Callers:
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x18027FCDC (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F530 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180451774 (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x180451B90 (-_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x18045296C (-_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@Uta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_ModifyExclusion(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IShellItem *a3,
        struct IScopeItem *a4)
{
  int PropvarForExclusion; // ebx
  __int64 v9; // rax
  CScopeDialog *v10; // rcx
  CScopeDialog *v11; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-29h] BYREF
  struct tagPROPVARIANT v14; // [rsp+40h] [rbp-19h] BYREF
  struct IShellItem *v15; // [rsp+60h] [rbp+7h] BYREF
  struct IFolderView2 *v16; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  v16 = 0LL;
  PropvarForExclusion = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IFolderView2 **))(**((_QWORD **)this + 7)
                                                                                          + 136LL))(
                          *((_QWORD *)this + 7),
                          &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                          &v16);
  if ( PropvarForExclusion >= 0 )
  {
    v9 = *(_QWORD *)a4;
    v15 = 0LL;
    PropvarForExclusion = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, struct IShellItem **))(v9 + 120))(
                            a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v15);
    if ( PropvarForExclusion >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropvarForExclusion = CScopeDialog::_GetPropvarForExclusion(v10, v15, a3, &pvar);
      if ( PropvarForExclusion >= 0 )
      {
        pidl = 0LL;
        PropvarForExclusion = CScopeDialog::_FindItemInView(this, v16, (IUnknown *)v15, (struct _ITEMID_CHILD **)&pidl);
        if ( PropvarForExclusion >= 0 )
        {
          v14 = pvar;
          PropvarForExclusion = CScopeDialog::_ModifyExclusionOnItem(
                                  v11,
                                  a2,
                                  v16,
                                  (const struct _ITEMID_CHILD *)pidl,
                                  &v14);
          if ( PropvarForExclusion >= 0 )
            PropvarForExclusion = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8)
                                                                                                  + 120LL))(
                                    *((_QWORD *)this + 8),
                                    a3,
                                    4LL);
          ILFree(pidl);
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
    }
    ((void (__fastcall *)(struct IFolderView2 *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)PropvarForExclusion;
}
