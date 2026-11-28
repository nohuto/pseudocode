/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803CACD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_DoWithInvalidationCheck@V_lambda_b5c706d800473d4b6cb4829e52e1329a_@@V_lambda_891a1c9adb117b7252529f2c9fe47eae_@@@?$SimpleVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_b5c706d800473d4b6cb4829e52e1329a_@@AEBV_lambda_891a1c9adb117b7252529f2c9fe47eae_@@@Z @ 0x1803B40A4 (--$_DoWithInvalidationCheck@V_lambda_b5c706d800473d4b6cb4829e52e1329a_@@V_lambda_891a1c9adb117b7.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::get_Current(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = &v5;
  v3[0] = a1;
  v3[1] = &v5;
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,XWinRT::IntVersionTag,1>::_DoWithInvalidationCheck<_lambda_b5c706d800473d4b6cb4829e52e1329a_,_lambda_891a1c9adb117b7252529f2c9fe47eae_>(
           a1,
           (__int64)v3,
           &v4);
}
