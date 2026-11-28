/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801A67B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@V_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@AEBV_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@Z @ 0x1801A3740 (--$Do@V_lambda_9229f20dc2cfb8959aa90208c5a415a0_@@V_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_@@@-.c)
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z @ 0x1801A487C (--0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV-$SimpleVectorView@PEAUIUnknown@@V-$Vecto.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r10
  _QWORD *v9[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[6]; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+88h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+20h] BYREF
  __int64 v13; // [rsp+98h] [rbp+28h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v5 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 8 * v5) = 0LL;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v12 )
        break;
      a4 = v13;
    }
  }
  *a5 = 0;
  v9[0] = &a5;
  v9[1] = &v13;
  v6 = _lambda_69cb6301faf848a42c2f525668ff57c4_::_lambda_69cb6301faf848a42c2f525668ff57c4_(
         v10,
         a1,
         (__int64)&v11,
         (__int64)&v12,
         (__int64)&v13,
         (__int64)&a5);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_9229f20dc2cfb8959aa90208c5a415a0_,_lambda_ba13b060e6ec3ad13c8173cbb67b2e84_>(
           (unsigned int *)(v7 + 80),
           *(_QWORD *)(v7 + 72),
           (__int64)v6,
           v9);
}
