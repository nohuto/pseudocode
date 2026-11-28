/*
 * XREFs of ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180479248
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB50C (-_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z @ 0x180479EE4 (-Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CFSPropertyStoreFactory@@UEAAKXZ @ 0x18047A0F0 (-Release@CFSPropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CFSPropertyStoreFactory_CreateInstance(
        struct IFSFolderPriv *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // esi
  CFSPropertyStoreFactory *v9; // rax
  CFSPropertyStoreFactory *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  struct IFreeThreadedItemContainer *v13; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF

  *a4 = 0LL;
  v8 = CFreeThreadedItemContainer_CreateInstance(0LL, &GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8, &v13);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(struct IFreeThreadedItemContainer *, GUID *, __int64 *))v13)(
           v13,
           &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
           &v16);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(struct IFSFolderPriv *, GUID *, __int64 *))a1)(
             a1,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v15);
      if ( v8 >= 0 )
      {
        v8 = CShellItem_CreateInstance(0LL, &GUID_1cbff8c0_da47_4ebe_9928_2e642f00b5bc, &v12);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v15);
          if ( v8 >= 0 )
          {
            v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
                   v12,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v14);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, v14, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v8 >= 0 )
      {
        v9 = (CFSPropertyStoreFactory *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v9;
        if ( v9 )
        {
          *((_DWORD *)v9 + 4) = 1;
          *(_QWORD *)v9 = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
          *((_QWORD *)v9 + 1) = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
          *((_QWORD *)v9 + 3) = 0LL;
          *((_QWORD *)v9 + 4) = 0LL;
          *((_DWORD *)v9 + 10) = 0;
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          v8 = CFSPropertyStoreFactory::Initialize(v10, v13, a2);
          if ( v8 >= 0 )
            v8 = QISearch(v10, &stru_1806311A0, a3, a4);
          CFSPropertyStoreFactory::Release(v10);
        }
        else
        {
          v8 = -2147024882;
        }
      }
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
  return (unsigned int)v8;
}
