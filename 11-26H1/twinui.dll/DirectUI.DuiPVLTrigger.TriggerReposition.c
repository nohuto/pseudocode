/*
 * XREFs of ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerReposition(
        void **this,
        struct DirectUI::Element *a2,
        struct tagPOINT a3)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, struct tagPOINT, _QWORD, _QWORD))(*(_QWORD *)*this + 128LL))(
             *this,
             a2,
             a3,
             0LL,
             0LL);
  }
  return result;
}
