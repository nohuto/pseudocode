/*
 * XREFs of ??$_DoWithInvalidationCheck@V_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_@@V_lambda_11c651e7ca22e4df6d05f8d87d2c45c2_@@@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_@@AEBV_lambda_11c651e7ca22e4df6d05f8d87d2c45c2_@@@Z @ 0x18046F740
 * Callers:
 *     ?IndexOf@?$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIItemCommand@Storage@25@PEAIPEAE@Z @ 0x180471B00 (-IndexOf@-$SimpleVectorView@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemComman.c)
 * Callees:
 *     sub_180470444 @ 0x180470444 (sub_180470444.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_5c65b53b56fcdbc6a993b9e19ed23ef6_,_lambda_11c651e7ca22e4df6d05f8d87d2c45c2_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 40);
  if ( v3 >= 0 )
  {
    v7 = sub_180470444(a2);
    v3 = v7;
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v5 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError((unsigned int)v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***(_DWORD ***)a3 = 0;
        ***(_BYTE ***)(a3 + 8) = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
