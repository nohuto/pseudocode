/*
 * XREFs of ??$Do@V_lambda_27e95974efc0885216481d3b75afcc24_@@V_lambda_741a680451304bec29dc70609604352a_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_27e95974efc0885216481d3b75afcc24_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z @ 0x180216A20
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@PEAI@Z @ 0x180218180 (-GetMany@-$SimpleVectorIterator@PEAUIUnknown@@V-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 *     ??$AtomicUpdate@V_lambda_10b41875233deb4ac14fe791d3fb68bb_@@V_lambda_741a680451304bec29dc70609604352a_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_10b41875233deb4ac14fe791d3fb68bb_@@AEBV_lambda_741a680451304bec29dc70609604352a_@@@Z @ 0x1802168A8 (--$AtomicUpdate@V_lambda_10b41875233deb4ac14fe791d3fb68bb_@@V_lambda_741a680451304bec29dc7060960.c)
 *     ??R_lambda_741a680451304bec29dc70609604352a_@@QEBA@XZ @ 0x1802179A0 (--R_lambda_741a680451304bec29dc70609604352a_@@QEBA@XZ.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_27e95974efc0885216481d3b75afcc24_,_lambda_741a680451304bec29dc70609604352a_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v7 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v12 = *a3;
    v11[0] = &v12;
    v11[1] = a3[1];
    v11[2] = a3[2];
    v11[3] = a3[3];
    v7 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_10b41875233deb4ac14fe791d3fb68bb_,_lambda_741a680451304bec29dc70609604352a_>(
           (volatile signed __int32 *)(v12 + 72),
           (__int64)v11,
           a3[4]);
    XWinRT::IntVersionTag::IntVersionTag(&v12, a2);
    if ( a1[1] != (_DWORD)v12 )
    {
      *a1 = -2147483636;
      if ( (v7 & 0x80000000) != 0 )
      {
        RoTransformError(v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        _lambda_741a680451304bec29dc70609604352a_::operator()(a4, v8, v9);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v7, 0LL);
  }
  return v7;
}
