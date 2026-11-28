/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_fdc61f02e810c5abb5556b8c8d6087e6_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_fdc61f02e810c5abb5556b8c8d6087e6_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCEE8
 * Callers:
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_972eb0dc282b208b51caf12b596b98ee_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_972eb0dc282b208b51caf12b596b98ee_@@@Z @ 0x1802FCA04 (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_972eb0dc282b208b51caf12b596b98.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_fdc61f02e810c5abb5556b8c8d6087e6_>(
        __int64 ***a1,
        __int64 a2)
{
  __int64 *v3; // rdi
  __int64 v4; // r8
  _DWORD *v5; // rdx

  v3 = **a1;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  if ( v4 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
      *v3,
      *(_DWORD *)*v3 & 0xFFFFFFF,
      v4);
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
      v3[1],
      *(_DWORD *)v3[1] & 0xFFFFFFF,
      *(_QWORD *)(a2 + 8));
    v5 = (_DWORD *)v3[2];
    if ( !*v5 )
      *v5 = 2 - (*(_BYTE *)(a2 + 16) != 0);
  }
  return 1LL;
}
