/*
 * XREFs of ??$Make@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@5678@@Z @ 0x1803D1CD0
 * Callers:
 *     ?Load@CPersistContact@@UEAAJPEAUIStream@@@Z @ 0x1803D38C0 (-Load@CPersistContact@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z @ 0x1803D26E0 (--0-$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>::permission>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
