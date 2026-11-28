/*
 * XREFs of ?First@?$SimpleVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAVContactField@Contacts@ApplicationModel@Windows@@@345@@Z @ 0x1803BF0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_2f8b3427cfb66057cbcec87581e7ad67_@@V_lambda_972aafe537d784a65ccd4825d9c60ac3_@@@?$InvalidationChecker@V?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_2f8b3427cfb66057cbcec87581e7ad67_@@AEBV_lambda_972aafe537d784a65ccd4825d9c60ac3_@@@Z @ 0x1803AFEB0 (--$Do@V_lambda_2f8b3427cfb66057cbcec87581e7ad67_@@V_lambda_972aafe537d784a65ccd4825d9c60ac3_@@@-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,XWinRT::IntVersionTag,0>::First(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = &v5;
  v3[0] = a1 - 16;
  v3[1] = &v5;
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactField *>>,XWinRT::IntVersionTag>::Do<_lambda_2f8b3427cfb66057cbcec87581e7ad67_,_lambda_972aafe537d784a65ccd4825d9c60ac3_>(
           (unsigned int *)(a1 - 16 + 48),
           *(_QWORD *)(a1 - 16 + 40),
           (__int64)v3,
           &v4);
}
