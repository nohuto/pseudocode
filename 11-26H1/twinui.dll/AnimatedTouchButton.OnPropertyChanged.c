/*
 * XREFs of ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z
 */

void __fastcall AnimatedTouchButton::OnPropertyChanged(
        AnimatedTouchButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  void *v9[2]; // [rsp+38h] [rbp-10h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
  {
    v9[0] = 0LL;
    if ( (unsigned __int8)DirectUI::Value::GetBool((__int64)a5) )
    {
      DirectUI::DuiPVLTrigger::TriggerTap(v9, this, 4u, 0LL, 0LL);
      *((_BYTE *)this + 373) = 1;
    }
    else
    {
      DirectUI::DuiPVLTrigger::TriggerTap(v9, this, 5u, 0LL, (unsigned int *)this + 92);
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v9);
  }
  else if ( (DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SizeInLayoutProp)
          || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::BackgroundProp))
         && *((_DWORD *)this + 94)
         && *((_DWORD *)this + 95) )
  {
    AnimatedTouchButton::_SetThemedIcon(this);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
