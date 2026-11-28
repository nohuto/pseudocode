/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_85d26f8f2c595000263db2b903529bbf_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VCGridGroup@@@@UtagPOINT@@V?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_85d26f8f2c595000263db2b903529bbf_@@AEBQEAV?$CSafeElementPtr@VCGridGroup@@@@AEAUtagPOINT@@@Z @ 0x1802F4688
 * Callers:
 *     ?_Animate@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F52E4 (-_Animate@CGroupRearrangePreview@@AEAAXXZ.c)
 * Callees:
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802F50B4 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 */

__int64 __fastcall CSimpleHashTable<CSafeElementPtr<CGridGroup> *,tagPOINT,CDefaultHashPolicy<CSafeElementPtr<CGridGroup> *>,CDefaultKeyCompare<CSafeElementPtr<CGridGroup> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_85d26f8f2c595000263db2b903529bbf_>(
        DirectUI::DuiPVLTrigger **a1,
        __int64 *a2,
        struct tagPOINT *a3,
        bool a4)
{
  __int64 v4; // rdx
  unsigned int *v6; // [rsp+20h] [rbp-18h]

  v4 = *a2;
  if ( v4 )
    DirectUI::DuiPVLTrigger::TriggerReposition(*a1, *(struct DirectUI::Element **)(v4 + 8), *a3, a4, v6);
  return 1LL;
}
