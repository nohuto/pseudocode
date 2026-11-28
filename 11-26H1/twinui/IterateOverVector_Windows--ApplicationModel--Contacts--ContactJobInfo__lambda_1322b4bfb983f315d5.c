/*
 * XREFs of IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___ @ 0x1801A3DA4
 * Callers:
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801A94C8 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801A3CE0 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___(
        __int64 *a1,
        __int64 a2)
{
  __int64 (__fastcall *v4)(__int64 *, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 **); // rbx
  __int64 *v9; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+50h] [rbp+30h] BYREF

  v10 = 0LL;
  v9 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  v4 = *(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v5 = v4(a1, &GUID_17c1cead_56a3_5d93_abf2_14d34d4b9356, &v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v9 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v10 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    v5 = v7(v6, &v9);
    if ( v5 >= 0 )
    {
      if ( v9 )
        v5 = IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
               v9,
               a2);
      else
        v5 = -2147024809;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)v5;
}
