/*
 * XREFs of ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180436200
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180439134 (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804398B8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@AEBU_GUID@@PEAPEAX@Z @ 0x18043A000 (-s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIS.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::CreateViewObject(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  CHomeGroupUserGroupedFolder *v4; // r13
  HRESULT Instance; // esi
  __int64 v9; // rax
  __int64 v10; // rdi
  const struct _GUID *v11; // r9
  __int64 v12; // rax
  struct IShellFolderViewCB *v15; // [rsp+38h] [rbp-40h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = (CHomeGroupUserGroupedFolder *)((char *)this - 24);
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( Instance >= 0 )
  {
    v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
      v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
    if ( v9 || *((_DWORD *)this + 30) == 1 )
    {
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
      if ( v12 || *((_DWORD *)this + 30) == 1 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, IShellView **))(**((_QWORD **)this + 14) + 64LL))(
                               *((_QWORD *)this + 14),
                               a2,
                               a3,
                               a4);
      Instance = CHomeGroupUserGroupedFolder::_ConvertItem(
                   v4,
                   FEM_NAVIGATION,
                   0LL,
                   0,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v15);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, const struct _GUID *, IShellView **))v15->lpVtbl[3].MessageSFVCB)(
                     v15,
                     0LL,
                     &BHID_SFViewObject,
                     a3,
                     a4);
LABEL_15:
        ((void (__fastcall *)(struct IShellFolderViewCB *))v15->lpVtbl[2].MessageSFVCB)(v15);
      }
    }
    else
    {
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      v10 = *((_QWORD *)this + 14);
      pcsfv.cbSize = 32;
      Instance = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct IShellFolderViewCB **))(*(_QWORD *)v10 + 64LL))(
                   v10,
                   a2,
                   &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = CHomeGroupUserGroupedViewCB::s_CreateInstance(
                     *((const struct _ITEMIDLIST_ABSOLUTE **)this + 12),
                     *((struct IUnknown **)this + 14),
                     v15,
                     v11,
                     (void **)&pcsfv.psfvcb);
        if ( Instance >= 0 )
        {
          QISearch(
            v4,
            &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (void **)&pcsfv.pshf);
          Instance = SHCreateShellFolderView(&pcsfv, a4);
          SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
          SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
        }
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Instance;
}
