/*
 * XREFs of ?GetAt@?$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageFolder@Storage@5@@Z @ 0x180359500
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18017152C (--0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     ??$Do@V_lambda_f92b17d38683e71ea054ff8ce41a0681_@@V_lambda_361a50b8f25f00acf3b0e33d0f95248d_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_f92b17d38683e71ea054ff8ce41a0681_@@AEBV_lambda_361a50b8f25f00acf3b0e33d0f95248d_@@@Z @ 0x1803566D4 (--$Do@V_lambda_f92b17d38683e71ea054ff8ce41a0681_@@V_lambda_361a50b8f25f00acf3b0e33d0f95248d_@@@-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>,XWinRT::InterfaceLifetimeTraits,XWinRT::IntVersionTag,0>::GetAt(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::DuiPVLTrigger **v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  *a3 = 0LL;
  v7 = (DirectUI::DuiPVLTrigger **)&v9;
  v3 = _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(
         v6,
         a1,
         (__int64)&v8,
         (__int64)&v9);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>,XWinRT::IntVersionTag>::Do<_lambda_f92b17d38683e71ea054ff8ce41a0681_,_lambda_361a50b8f25f00acf3b0e33d0f95248d_>(
           (unsigned int *)(v4 + 48),
           *(_QWORD *)(v4 + 40),
           (__int64)v3,
           &v7);
}
