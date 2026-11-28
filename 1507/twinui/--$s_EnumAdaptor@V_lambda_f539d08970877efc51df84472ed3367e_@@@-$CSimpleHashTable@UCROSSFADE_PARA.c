/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f539d08970877efc51df84472ed3367e_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f539d08970877efc51df84472ed3367e_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCE80
 * Callers:
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_382b2cc45ddb3acc9454747da1c1583e_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_382b2cc45ddb3acc9454747da1c1583e_@@@Z @ 0x1802FC86C (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_382b2cc45ddb3acc9454747da1c158.c)
 * Callees:
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f539d08970877efc51df84472ed3367e_>(
        __int64 a1,
        _QWORD **a2)
{
  DirectUI::Element *v3; // rcx

  v3 = (DirectUI::Element *)(*a2)[1];
  if ( v3 )
  {
    DirectUI::Element::Destroy(v3, 1);
    if ( *a2 )
      CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(*a2, 1);
  }
  return 1LL;
}
