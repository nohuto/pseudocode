/*
 * XREFs of ??$AtomicUpdate@V_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@V_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_9ad7bb48149bcf49e1912b9d823a3d81_@@AEBV_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@Z @ 0x1801A3200
 * Callers:
 *     ??$Do@V_lambda_64652ea4e4134eb4363d9a77ad09ac85_@@V_lambda_da958401794ee391b2416f9c1242467f_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_64652ea4e4134eb4363d9a77ad09ac85_@@AEBV_lambda_da958401794ee391b2416f9c1242467f_@@@Z @ 0x1801A385C (--$Do@V_lambda_64652ea4e4134eb4363d9a77ad09ac85_@@V_lambda_da958401794ee391b2416f9c1242467f_@@@-.c)
 *     ??$Do@V_lambda_d5ff902cf791b3104fb1bd8a5d1cc0a2_@@V_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@?$InvalidationChecker@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d5ff902cf791b3104fb1bd8a5d1cc0a2_@@AEBV_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@Z @ 0x180216EE8 (--$Do@V_lambda_d5ff902cf791b3104fb1bd8a5d1cc0a2_@@V_lambda_768d7abd562e09b7fbba7bbefde93be8_@@@-.c)
 *     ??$Do@V_lambda_38e0a43acf5e9332f1a542e707dad10e_@@V_lambda_15fbd65681ed05ef1268e530270c54af_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_38e0a43acf5e9332f1a542e707dad10e_@@AEBV_lambda_15fbd65681ed05ef1268e530270c54af_@@@Z @ 0x180355A9C (--$Do@V_lambda_38e0a43acf5e9332f1a542e707dad10e_@@V_lambda_15fbd65681ed05ef1268e530270c54af_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_9ad7bb48149bcf49e1912b9d823a3d81_,_lambda_768d7abd562e09b7fbba7bbefde93be8_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // r11d
  unsigned int v4; // ebx
  unsigned int v5; // eax
  bool v6; // zf
  signed __int32 v7; // eax

  v3 = *a1;
  v4 = 0;
  while ( 1 )
  {
    ***(_BYTE ***)a2 = 0;
    v5 = *(_DWORD *)(**(_QWORD **)(a2 + 8) + 76LL);
    if ( v3 >= v5 )
      break;
    ***(_BYTE ***)a2 = v3 + 1 < v5;
    v7 = _InterlockedCompareExchange(a1, v3 + 1, v3);
    v6 = v3 == v7;
    v3 = v7;
    if ( v6 )
      return v4;
    ***a3 = 0;
  }
  v4 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
  return v4;
}
