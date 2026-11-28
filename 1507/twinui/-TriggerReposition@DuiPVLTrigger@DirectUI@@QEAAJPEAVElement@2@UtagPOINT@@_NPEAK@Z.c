/*
 * XREFs of ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802F50B4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_85d26f8f2c595000263db2b903529bbf_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VCGridGroup@@@@UtagPOINT@@V?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_85d26f8f2c595000263db2b903529bbf_@@AEBQEAV?$CSafeElementPtr@VCGridGroup@@@@AEAUtagPOINT@@@Z @ 0x1802F4688 (--$s_EnumAdaptor@V_lambda_85d26f8f2c595000263db2b903529bbf_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 *     ?_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344EA8 (-_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ.c)
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x18034D670 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D6E0 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerReposition(
        void **this,
        struct DirectUI::Element *a2,
        struct tagPOINT a3)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct tagPOINT, _QWORD, _QWORD))(*(_QWORD *)*this + 128LL))(
             *this,
             a2,
             a3,
             0LL,
             0LL);
  return result;
}
