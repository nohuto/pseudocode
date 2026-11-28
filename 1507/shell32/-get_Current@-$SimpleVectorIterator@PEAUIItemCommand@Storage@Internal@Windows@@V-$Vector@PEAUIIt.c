/*
 * XREFs of ?get_Current@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUIItemCommand@Storage@25@@Z @ 0x180473170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_DoWithInvalidationCheck@V_lambda_23c95e822ce96413e0d19ad8fa3837ea_@@V_lambda_1bffd186d815f02a9e2b9b67ae486409_@@@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_23c95e822ce96413e0d19ad8fa3837ea_@@AEBV_lambda_1bffd186d815f02a9e2b9b67ae486409_@@@Z @ 0x18046F6A4 (--$_DoWithInvalidationCheck@V_lambda_23c95e822ce96413e0d19ad8fa3837ea_@@V_lambda_1bffd186d815f02.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::get_Current(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD **v3; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v3 = &v5;
  v4[0] = a1;
  v4[1] = &v5;
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_23c95e822ce96413e0d19ad8fa3837ea_,_lambda_1bffd186d815f02a9e2b9b67ae486409_>(
           a1,
           (__int64)v4,
           &v3);
}
