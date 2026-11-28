/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_0dbca622cc7a3a195b5775955a22bb0d_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0dbca622cc7a3a195b5775955a22bb0d_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCC78
 * Callers:
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_4ed6d0c936efeda93e9c9aec7a93f612_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4ed6d0c936efeda93e9c9aec7a93f612_@@@Z @ 0x1802FC8F4 (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_4ed6d0c936efeda93e9c9aec7a93f6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0dbca622cc7a3a195b5775955a22bb0d_>(
        int ****a1,
        struct DirectUI::Element **a2)
{
  int **v3; // rdi
  DirectUI::Element *v4; // rcx
  DirectUI::Element *Parent; // r8

  v3 = **a1;
  v4 = (DirectUI::Element *)*((_QWORD *)*a2 + 1);
  if ( v4 )
  {
    Parent = DirectUI::Element::GetParent(v4);
    **v3 = Parent != 0LL ? 0 : 0x8000FFFF;
    if ( **v3 >= 0 )
    {
      **v3 = DirectUI::Element::Add(Parent, a2[1]);
      DirectUI::Element::Destroy(*((DirectUI::Element **)*a2 + 1), 1);
    }
  }
  return 1LL;
}
