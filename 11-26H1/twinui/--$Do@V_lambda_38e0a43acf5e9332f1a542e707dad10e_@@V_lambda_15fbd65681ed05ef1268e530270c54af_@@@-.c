/*
 * XREFs of ??$Do@V_lambda_38e0a43acf5e9332f1a542e707dad10e_@@V_lambda_15fbd65681ed05ef1268e530270c54af_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_38e0a43acf5e9332f1a542e707dad10e_@@AEBV_lambda_15fbd65681ed05ef1268e530270c54af_@@@Z @ 0x180355A9C
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18035B4F0 (-MoveNext@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveString.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@V_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@AEBV_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@Z @ 0x1801A3200 (--$AtomicUpdate@V_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@V_lambda_768d7abd562e09b7fbba7bbefde.c)
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_38e0a43acf5e9332f1a542e707dad10e_,_lambda_15fbd65681ed05ef1268e530270c54af_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE ***a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  _BYTE ***v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = a3[1];
    v9 = *a3;
    v10 = (_BYTE ***)a3[2];
    v12[0] = v8;
    v13 = v9;
    v12[1] = &v13;
    v4 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_9ad7bb48149bcf49e1912b9d823a3d81_,_lambda_768d7abd562e09b7fbba7bbefde93be8_>(
           (volatile signed __int32 *)(v9 + 72),
           (__int64)v12,
           v10);
    XWinRT::IntVersionTag::IntVersionTag(&v13, a2);
    if ( a1[1] != (_DWORD)v13 )
    {
      *a1 = -2147483636;
      if ( (v4 & 0x80000000) != 0 )
      {
        RoTransformError(v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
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
