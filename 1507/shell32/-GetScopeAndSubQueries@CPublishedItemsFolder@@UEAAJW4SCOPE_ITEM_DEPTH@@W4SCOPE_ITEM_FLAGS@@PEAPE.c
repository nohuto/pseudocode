/*
 * XREFs of ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180391B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180392028 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x180392988 (-ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803931A8 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     GetDefaultItemScopes @ 0x1804F6830 (GetDefaultItemScopes.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetScopeAndSubQueries(
        __int64 a1,
        const struct _GUID *a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  CPublishedItemsFolder *v5; // r15
  unsigned int v7; // r12d
  HRESULT UserFilesDescription; // esi
  BOOL v9; // r14d
  int v10; // r8d
  BOOL v12; // [rsp+40h] [rbp-51h] BYREF
  int v13; // [rsp+44h] [rbp-4Dh]
  _QWORD *v14; // [rsp+48h] [rbp-49h]
  void *v15; // [rsp+50h] [rbp-41h] BYREF
  struct IShellItem *v16; // [rsp+58h] [rbp-39h] BYREF
  BOOL v17[2]; // [rsp+60h] [rbp-31h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-29h] BYREF
  BOOL v19[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v20; // [rsp+78h] [rbp-19h] BYREF
  BOOL v21[2]; // [rsp+80h] [rbp-11h] BYREF
  void *v22; // [rsp+88h] [rbp-9h] BYREF

  v5 = (CPublishedItemsFolder *)(a1 - 96);
  v14 = a4;
  v7 = (unsigned int)a2;
  *a5 = 0LL;
  *a4 = 0LL;
  UserFilesDescription = CPublishedItemsFolder::GetUserFilesDescription((CPublishedItemsFolder *)(a1 - 96), a2, &v22);
  if ( UserFilesDescription >= 0 )
  {
    UserFilesDescription = CoCreateInstance(
                             &CLSID_ScopeFactory,
                             0LL,
                             1u,
                             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                             (LPVOID *)SecuritySet);
    if ( UserFilesDescription < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      return (unsigned int)UserFilesDescription;
    }
    UserFilesDescription = (*(__int64 (__fastcall **)(_QWORD, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
                             *(_QWORD *)SecuritySet,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             v17);
    if ( UserFilesDescription < 0 )
    {
LABEL_24:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      goto LABEL_25;
    }
    v9 = 0;
    v12 = 0;
    if ( v7 == 1 )
    {
      UserFilesDescription = CPublishedItemsFolder::_EnsureSelfItem(
                               v5,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (void **)&v16);
      if ( UserFilesDescription >= 0 )
      {
        UserFilesDescription = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64, unsigned int, GUID *, void **))(**(_QWORD **)SecuritySet + 64LL))(
                                 *(_QWORD *)SecuritySet,
                                 v16,
                                 1LL,
                                 1LL,
                                 a3,
                                 &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                 &v15);
        if ( UserFilesDescription >= 0 )
        {
          UserFilesDescription = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)v17 + 24LL))(
                                   *(_QWORD *)v17,
                                   v15);
          v9 = UserFilesDescription >= 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
LABEL_19:
        if ( UserFilesDescription >= 0 )
        {
          if ( v9 <= 0 )
            UserFilesDescription = -2147467259;
          else
            UserFilesDescription = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v17)(
                                     *(_QWORD *)v17,
                                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                     v14);
        }
      }
    }
    else
    {
      UserFilesDescription = CPublishedItemsFolder::_EnsureSelfItem(
                               v5,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v15);
      if ( UserFilesDescription >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v15 + 24LL))(
          v15,
          0LL,
          &BHID_SFObject,
          &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
          v21);
        v13 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v15 + 24LL))(
                v15,
                0LL,
                &BHID_EnumItems,
                &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                v19);
        UserFilesDescription = v13;
        if ( v13 >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD))(**(_QWORD **)v19 + 24LL))(
                     *(_QWORD *)v19,
                     1LL,
                     &v20,
                     0LL) )
          {
            if ( (int)_GetRelatedItem<IIdentityName>(
                        v20,
                        0,
                        v10,
                        (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (__int64)&v16) >= 0 )
            {
              if ( !(unsigned int)ShouldShowItemBasedOnCapabilities(*(struct ICapabilities **)v21, v16) )
                GetDefaultItemScopes(*(_QWORD *)SecuritySet, v7, a3, v16, *(_QWORD *)v17, &v12);
              ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
          v9 = v12;
          UserFilesDescription = v13;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        SafeRelease<IShellFolder3>((__int64 *)v21);
        goto LABEL_19;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
    goto LABEL_24;
  }
  return (unsigned int)UserFilesDescription;
}
