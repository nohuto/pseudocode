/*
 * XREFs of ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z
 */

void __fastcall AccountsSettingsButton::OnPropertyChanged(
        AccountsSettingsButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int8 Bool; // al
  void *v10[2]; // [rsp+38h] [rbp-10h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
  {
    v10[0] = 0LL;
    Bool = DirectUI::Value::GetBool((__int64)a5);
    DirectUI::DuiPVLTrigger::TriggerTap(v10, this, (Bool ^ 1) + 4, 0LL, 0LL);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v10);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::BackgroundProp) )
  {
    AccountsSettingsButton::_UpdateIcon(this);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
