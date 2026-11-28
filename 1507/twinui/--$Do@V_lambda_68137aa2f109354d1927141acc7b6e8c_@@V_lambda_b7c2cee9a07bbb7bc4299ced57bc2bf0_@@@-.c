/*
 * XREFs of ??$Do@V_lambda_68137aa2f109354d1927141acc7b6e8c_@@V_lambda_b7c2cee9a07bbb7bc4299ced57bc2bf0_@@@?$InvalidationChecker@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_68137aa2f109354d1927141acc7b6e8c_@@AEBV_lambda_b7c2cee9a07bbb7bc4299ced57bc2bf0_@@@Z @ 0x1803B00C0
 * Callers:
 *     ?GetMany@?$SimpleVectorView@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAW4ContactFieldType@Contacts@ApplicationModel@5@PEAI@Z @ 0x1803C1B40 (-GetMany@-$SimpleVectorView@W4ContactFieldType@Contacts@ApplicationModel@Windows@@V-$Vector@W4Co.c)
 * Callees:
 *     _lambda_68137aa2f109354d1927141acc7b6e8c_::operator() @ 0x1803BA41C (_lambda_68137aa2f109354d1927141acc7b6e8c_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>,XWinRT::IntVersionTag>::Do<_lambda_68137aa2f109354d1927141acc7b6e8c_,_lambda_b7c2cee9a07bbb7bc4299ced57bc2bf0_>(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 i; // r8

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = lambda_68137aa2f109354d1927141acc7b6e8c_::operator()(a3);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a4; i = (unsigned int)(i + 1) )
          *(_DWORD *)(**(_QWORD **)(a4 + 8) + 4 * i) = 0;
        ***(_DWORD ***)a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
