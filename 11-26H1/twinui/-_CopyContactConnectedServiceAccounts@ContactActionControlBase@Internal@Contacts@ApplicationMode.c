/*
 * XREFs of ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801B754C
 * Callers:
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801B8CE0 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___ @ 0x1801B2FC8 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactConnectedServiceAccount__lambda_96.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactConnectedServiceAccounts(
        struct Windows::ApplicationModel::Contacts::IContact2 *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 **); // rbx
  int v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *); // rbx
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  v2 = *(_QWORD *)a1;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 **))(v2 + 104);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  v6 = v5(a1, &v11);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    v10 = 0LL;
    v8 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(v7 + 104);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    v6 = v8(a2, &v10);
    if ( v6 >= 0 )
    {
      v12 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v6 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_9676701ee9bc0de21d78685db052671c___(
             v11,
             &v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v6;
}
