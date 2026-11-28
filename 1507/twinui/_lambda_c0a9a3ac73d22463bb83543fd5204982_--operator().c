/*
 * XREFs of _lambda_c0a9a3ac73d22463bb83543fd5204982_::operator() @ 0x18023B7F8
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@@YAJPEAU?$IIterator@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@Z @ 0x180239380 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationM.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180233FD8 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 */

__int64 __fastcall lambda_c0a9a3ac73d22463bb83543fd5204982_::operator()(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2)
{
  __int64 v2; // rdi
  IUnknown *v5; // rbx
  HSTRING_HEADER *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  IAgileReference *v11; // [rsp+48h] [rbp-11h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v12; // [rsp+50h] [rbp-9h] BYREF
  HSTRING v13; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *v14; // [rsp+60h] [rbp+7h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // [rsp+68h] [rbp+Fh] BYREF
  PVOID Reserved1; // [rsp+70h] [rbp+17h] BYREF
  HSTRING_HEADER v17; // [rsp+78h] [rbp+1Fh] BYREF

  v2 = *a1;
  v10 = 0LL;
  v11 = (IAgileReference *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 120LL))(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v5 = *(IUnknown **)(*a1 + 104LL);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&v11);
  v11 = (IAgileReference *)a1[1];
  v7 = *a1;
  Reserved1 = v6[1].Reserved.Reserved1;
  v14 = v5;
  v13 = *(HSTRING *)(v7 + 56);
  v15 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(v7 + 96);
  v12 = a2;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &v10,
         &v15,
         &v13,
         (HSTRING *)&Reserved1,
         &v12,
         &v14,
         &v11);
  if ( v8 >= 0 && v10 )
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 80LL) + 104LL))(*(_QWORD *)(*a1 + 80LL), v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v8;
}
