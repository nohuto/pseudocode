/*
 * XREFs of ?IndexOf@?$SimpleVectorView@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJW4ContactFieldType@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C3830
 * Callers:
 *     <none>
 * Callees:
 *     ??$_DoWithInvalidationCheck@V_lambda_a3ad26b0c64664474585ac79a1b831fb_@@V_lambda_c85a589bb094320b4bde31b836d9c12b_@@@?$SimpleVectorView@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_a3ad26b0c64664474585ac79a1b831fb_@@AEBV_lambda_c85a589bb094320b4bde31b836d9c12b_@@@Z @ 0x1803B4008 (--$_DoWithInvalidationCheck@V_lambda_a3ad26b0c64664474585ac79a1b831fb_@@V_lambda_c85a589bb094320.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,XWinRT::IntVersionTag,0>::IndexOf(
        __int64 a1,
        int a2,
        ...)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v4[4]; // [rsp+30h] [rbp-20h] BYREF
  int v5; // [rsp+68h] [rbp+18h] BYREF
  _DWORD *v6; // [rsp+70h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+20h]
  _BYTE *v8; // [rsp+78h] [rbp+28h] BYREF
  va_list va1; // [rsp+78h] [rbp+28h]
  va_list va2; // [rsp+80h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v8 = va_arg(va2, _BYTE *);
  v5 = a2;
  *v6 = 0;
  v4[0] = a1;
  *v8 = 0;
  va_copy((va_list)v3, va);
  va_copy((va_list)&v3[1], va1);
  v4[1] = &v5;
  va_copy((va_list)&v4[2], va);
  va_copy((va_list)&v4[3], va1);
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_a3ad26b0c64664474585ac79a1b831fb_,_lambda_c85a589bb094320b4bde31b836d9c12b_>(
           a1,
           (__int64)v4,
           (__int64)v3);
}
