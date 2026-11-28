/*
 * XREFs of ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801B8D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B2148 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_0ee0a5633030466578d81c96c8a58201___ @ 0x1801B31F0 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_0ee0a5633030466578d8.c)
 *     _lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_ @ 0x1801B411C (_lambda_87f403e9fc1a74a18294241cbaea1d3b_--_lambda_87f403e9fc1a74a18294241cbaea1d3b_.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801B760C (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl *this,
        __int64 (__fastcall ***a2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))
{
  __int64 *v3; // rsi
  int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  _QWORD *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]

  v15 = 0LL;
  v3 = (__int64 *)((char *)this + 112);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Contacts.Contact",
    0x2Au,
    0x29u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
         v15,
         v3);
  if ( v5 >= 0 )
  {
    v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
           a2,
           (__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))*v3);
    if ( v5 >= 0 )
    {
      v6 = *a2;
      v13 = 0LL;
      v7 = v6[11];
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *), __int64 **))v7)(
             a2,
             &v13);
      if ( v5 >= 0 )
      {
        v8 = *v3;
        v12 = 0LL;
        v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 88LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        v5 = v9(v8, &v12);
        if ( v5 >= 0 )
        {
          v10 = lambda_87f403e9fc1a74a18294241cbaea1d3b_::_lambda_87f403e9fc1a74a18294241cbaea1d3b_(
                  &hstringHeader,
                  (__int64)this,
                  &v12);
          v5 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_0ee0a5633030466578d81c96c8a58201___(
                 v13,
                 (__int64)v10);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    }
  }
  return (unsigned int)v5;
}
