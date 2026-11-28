/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f71cd0055e1c2875568eaaff42d16f93_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f71cd0055e1c2875568eaaff42d16f93_@@AEBQEAVElement@DirectUI@@AEAUElementUpdate@@@Z @ 0x1802FCEC0
 * Callers:
 *     ?_ScheduleUpdates@CElementAnimationGroup@@AEAAJXZ @ 0x180300330 (-_ScheduleUpdates@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FFF38 (-_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f71cd0055e1c2875568eaaff42d16f93_>(
        CElementAnimationGroup ****a1,
        struct DirectUI::Element **a2,
        const struct ElementUpdate *a3)
{
  CElementAnimationGroup::_ScheduleElementUpdate(***a1, *a2, a3);
  return 1LL;
}
