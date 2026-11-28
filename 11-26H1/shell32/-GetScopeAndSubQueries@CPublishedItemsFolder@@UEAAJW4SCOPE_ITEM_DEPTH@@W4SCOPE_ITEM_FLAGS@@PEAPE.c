/*
 * XREFs of ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180470B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellItem@@PEAUIScope@@PEAH@Z @ 0x180470198 (-GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellI.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471068 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x180471F74 (-ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180472628 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetScopeAndSubQueries(
        __int64 a1,
        const struct _GUID *a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  CPublishedItemsFolder *v5; // rsi
  unsigned int v8; // r14d
  HRESULT UserFilesDescription; // ebx
  BOOL v10; // edi
  __int64 v11; // r8
  BOOL v13; // [rsp+40h] [rbp-41h] BYREF
  struct IShellItem *v14; // [rsp+48h] [rbp-39h] BYREF
  void *v15; // [rsp+50h] [rbp-31h] BYREF
  __int64 v16; // [rsp+58h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-21h] BYREF
  __int64 i; // [rsp+68h] [rbp-19h] BYREF
  __int64 v19; // [rsp+70h] [rbp-11h] BYREF
  struct ICapabilities *v20; // [rsp+78h] [rbp-9h] BYREF
  void *v21; // [rsp+80h] [rbp-1h] BYREF

  v5 = (CPublishedItemsFolder *)(a1 - 96);
  v21 = 0LL;
  *a5 = 0LL;
  v8 = (unsigned int)a2;
  *a4 = 0LL;
  UserFilesDescription = CPublishedItemsFolder::GetUserFilesDescription((CPublishedItemsFolder *)(a1 - 96), a2, &v21);
  if ( UserFilesDescription >= 0 )
  {
    ppv = 0LL;
    UserFilesDescription = CoCreateInstance(
                             &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                             0LL,
                             1u,
                             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                             &ppv);
    if ( UserFilesDescription < 0 )
    {
LABEL_26:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      return (unsigned int)UserFilesDescription;
    }
    v16 = 0LL;
    UserFilesDescription = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                             ppv,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &v16);
    if ( UserFilesDescription < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_26;
    }
    v13 = 0;
    v10 = 0;
    if ( v8 == 1 )
    {
      v14 = 0LL;
      UserFilesDescription = CPublishedItemsFolder::_EnsureSelfItem(
                               v5,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (void **)&v14);
      if ( UserFilesDescription >= 0 )
      {
        v15 = 0LL;
        UserFilesDescription = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, unsigned int, GUID *, void **))(*(_QWORD *)ppv + 64LL))(
                                 ppv,
                                 v14,
                                 1LL,
                                 1LL,
                                 a3,
                                 &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                 &v15);
        if ( UserFilesDescription >= 0 )
        {
          UserFilesDescription = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v16 + 24LL))(v16, v15);
          v10 = UserFilesDescription >= 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
LABEL_20:
        if ( UserFilesDescription >= 0 )
        {
          if ( v10 <= 0 )
            UserFilesDescription = -2147467259;
          else
            UserFilesDescription = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v16)(
                                     v16,
                                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                     a4);
        }
      }
    }
    else
    {
      v15 = 0LL;
      UserFilesDescription = CPublishedItemsFolder::_EnsureSelfItem(
                               v5,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v15);
      if ( UserFilesDescription >= 0 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct ICapabilities **))(*(_QWORD *)v15 + 24LL))(
          v15,
          0LL,
          &BHID_SFObject,
          &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
          &v20);
        v19 = 0LL;
        UserFilesDescription = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL))(
                                 v15,
                                 0LL,
                                 &BHID_EnumItems,
                                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                                 &v19);
        if ( UserFilesDescription >= 0 )
        {
          for ( i = 0LL;
                !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, 1LL, &i);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)i + 16LL))(i) )
          {
            v14 = 0LL;
            if ( (int)GetRelatedItem<IIdentityName>(
                        i,
                        0LL,
                        v11,
                        (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v14) >= 0 )
            {
              if ( !(unsigned int)ShouldShowItemBasedOnCapabilities(v20, v14) )
                GetDefaultItemScopes((__int64 *)ppv, v8, a3, (__int64)v14, v16, &v13);
              ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          v10 = v13;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
        goto LABEL_20;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    goto LABEL_25;
  }
  return (unsigned int)UserFilesDescription;
}
