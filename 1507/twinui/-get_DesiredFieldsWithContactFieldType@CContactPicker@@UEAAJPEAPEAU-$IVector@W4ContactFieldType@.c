/*
 * XREFs of ?get_DesiredFieldsWithContactFieldType@CContactPicker@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803CAF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@5678@@Z @ 0x1803B215C (--$Make@V-$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredic.c)
 */

__int64 __fastcall CContactPicker::get_DesiredFieldsWithContactFieldType(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rdi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))*v2)(
                           *v2,
                           &GUID_6fdc2115_1649_54a4_8faa_3049cefb05a4,
                           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  *v2 = 0LL;
  v4 = 0;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType> const &,Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>::permission>(&v7);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    *v2 = v5;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v4 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))*v2)(
                           *v2,
                           &GUID_6fdc2115_1649_54a4_8faa_3049cefb05a4,
                           a2);
  return (unsigned int)v4;
}
