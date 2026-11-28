/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_ade8ef1054a412e42512f13bbcb027b7___ @ 0x1801B3080
 * Callers:
 *     ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x1801B7AE4 (-_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B2290 (--$As@U-$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collec.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801B2B38 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B2B38.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_ade8ef1054a412e42512f13bbcb027b7___(
        __int64 *a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 **); // rbx
  __int64 *v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF

  v7 = a1;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v7,
         &v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  if ( v3 >= 0 )
  {
    v4 = v8;
    v7 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v8 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    v3 = v5(v4, &v7);
    if ( v3 >= 0 )
    {
      if ( v7 )
        v3 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7____(
               v7,
               a2);
      else
        v3 = -2147024809;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v3;
}
