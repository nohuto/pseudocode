/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@PEAI@Z @ 0x180218180
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV?$SimpleVectorView@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAI1AEAPEAPEAUIUnknown@@AEAPEAI@Z @ 0x1801A487C (--0_lambda_69cb6301faf848a42c2f525668ff57c4_@@QEAA@PEAV-$SimpleVectorView@PEAUIUnknown@@V-$Vecto.c)
 *     ??$Do@V_lambda_27e95974efc0885216481d3b75afcc24_@@V_lambda_741a680451304bec29dc70609604352a_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_27e95974efc0885216481d3b75afcc24_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z @ 0x180216A20 (--$Do@V_lambda_27e95974efc0885216481d3b75afcc24_@@V_lambda_741a680451304bec29dc70609604352a_@@@-.c)
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorIterator<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        ...)
{
  unsigned int i; // r8d
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // r10
  _QWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v8[6]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+18h] BYREF
  __int64 v10; // [rsp+90h] [rbp+20h] BYREF
  va_list va; // [rsp+90h] [rbp+20h]
  _DWORD *v12; // [rsp+98h] [rbp+28h] BYREF
  va_list va1; // [rsp+98h] [rbp+28h]
  va_list va2; // [rsp+A0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _DWORD *);
  v9 = a2;
  *v12 = 0;
  for ( i = 0; i < v9; *(_QWORD *)(v10 + 8 * v3) = 0LL )
    v3 = i++;
  va_copy((va_list)v7, va1);
  va_copy((va_list)&v7[1], va);
  v4 = _lambda_69cb6301faf848a42c2f525668ff57c4_::_lambda_69cb6301faf848a42c2f525668ff57c4_(
         v8,
         a1,
         (__int64)&v9,
         (__int64)va,
         (__int64)va1,
         (__int64)v7);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_27e95974efc0885216481d3b75afcc24_,_lambda_741a680451304bec29dc70609604352a_>(
           (unsigned int *)(v5 + 80),
           *(_QWORD *)(v5 + 64),
           v4,
           (__int64)v7);
}
