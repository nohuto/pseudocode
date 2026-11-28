/*
 * XREFs of ??$Do@V_lambda_d5ff902cf791b3104fb1bd8a5d1cc0a2_@@V_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d5ff902cf791b3104fb1bd8a5d1cc0a2_@@AEBV_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@Z @ 0x180216EE8
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180218BF0 (-MoveNext@-$SimpleVectorIterator@PEAUIUnknown@@V-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredica.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@V_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@AEBV_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@Z @ 0x1801A3200 (--$AtomicUpdate@V_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@V_lambda_768d7abd562e09b7fbba7bbefde.c)
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_d5ff902cf791b3104fb1bd8a5d1cc0a2_,_lambda_768d7abd562e09b7fbba7bbefde93be8_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE ***a4)
{
  unsigned int v7; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v7 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v10 = *a3;
    v9[0] = a3[1];
    v9[1] = &v10;
    v7 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_9ad7bb48149bcf49e1912b9d823a3d81_,_lambda_768d7abd562e09b7fbba7bbefde93be8_>(
           (volatile signed __int32 *)(v10 + 72),
           (__int64)v9,
           (_BYTE ***)a3[2]);
    XWinRT::IntVersionTag::IntVersionTag(&v10, a2);
    if ( a1[1] != (_DWORD)v10 )
    {
      *a1 = -2147483636;
      if ( (v7 & 0x80000000) != 0 )
      {
        RoTransformError(v7, 2147483660LL, 0LL);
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
    RoOriginateError(v7, 0LL);
  }
  return v7;
}
