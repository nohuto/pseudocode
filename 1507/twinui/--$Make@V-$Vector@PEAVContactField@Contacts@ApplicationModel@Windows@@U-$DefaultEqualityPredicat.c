/*
 * XREFs of ??$Make@V?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@5678@@Z @ 0x1803B1E68
 * Callers:
 *     ?QueryCustomFields@CContactInformation@@UEAAJPEAUHSTRING__@@PEAPEAU?$IVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C5D60 (-QueryCustomFields@CContactInformation@@UEAAJPEAUHSTRING__@@PEAPEAU-$IVectorView@PEAVContactFiel.c)
 *     ?RuntimeClassInitialize@CContactInformation@@QEAAJPEBG0PEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C804C (-RuntimeClassInitialize@CContactInformation@@QEAAJPEBG0PEAU-$IVector@PEAUIContactField@Contacts@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z @ 0x1803B7F40 (--0-$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEAV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>::permission>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
