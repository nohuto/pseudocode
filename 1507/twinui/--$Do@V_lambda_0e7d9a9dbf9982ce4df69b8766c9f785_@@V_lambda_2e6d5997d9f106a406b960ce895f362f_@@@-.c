/*
 * XREFs of ??$Do@V_lambda_0e7d9a9dbf9982ce4df69b8766c9f785_@@V_lambda_2e6d5997d9f106a406b960ce895f362f_@@@?$InvalidationChecker@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_0e7d9a9dbf9982ce4df69b8766c9f785_@@AEBV_lambda_2e6d5997d9f106a406b960ce895f362f_@@@Z @ 0x1803D1AD0
 * Callers:
 *     ?First@?$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUIContactField@Contacts@ApplicationModel@Windows@@@345@@Z @ 0x1803D2F70 (-First@-$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V-$Vector@PEAUICo.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_0e7d9a9dbf9982ce4df69b8766c9f785_::operator() @ 0x1803D291C (_lambda_0e7d9a9dbf9982ce4df69b8766c9f785_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::IContactField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::IContactField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::IContactField *>>,XWinRT::IntVersionTag>::Do<_lambda_0e7d9a9dbf9982ce4df69b8766c9f785_,_lambda_2e6d5997d9f106a406b960ce895f362f_>(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  __int64 *v9; // rdx
  __int64 v10; // rdi

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = lambda_0e7d9a9dbf9982ce4df69b8766c9f785_::operator()(a3);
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
        v9 = **a4;
        v10 = *v9;
        *v9 = 0LL;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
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
