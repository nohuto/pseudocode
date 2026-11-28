/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIUnknown@@PEAI@Z @ 0x180218220
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z @ 0x1801A487C (--0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV-$SimpleVectorView@PEAUIUnknown@@V-$Vecto.c)
 *     ??$Do@V_lambda_69cb6301faf848a42c2f525668ff57c4_@@V_lambda_1c843a226581ef40e7941feac8366515_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_69cb6301faf848a42c2f525668ff57c4_@@AEBV_lambda_1c843a226581ef40e7941feac8366515_@@@Z @ 0x180216D08 (--$Do@V_lambda_69cb6301faf848a42c2f525668ff57c4_@@V_lambda_1c843a226581ef40e7941feac8366515_@@@-.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::GetMany(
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
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_69cb6301faf848a42c2f525668ff57c4_,_lambda_1c843a226581ef40e7941feac8366515_>(
           (unsigned int *)(v7 + 80),
           *(_QWORD *)(v7 + 72),
           (__int64)v6,
           v9);
}
