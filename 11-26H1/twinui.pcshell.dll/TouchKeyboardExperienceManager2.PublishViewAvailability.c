/*
 * XREFs of ?PublishViewAvailability@TouchKeyboardExperienceManager2@@EEAAXI_N@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ?NotifyViewAvailability@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 */

void __fastcall TouchKeyboardExperienceManager2::PublishViewAvailability(
        TouchKeyboardExperienceManager2 *this,
        unsigned int a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx

  if ( a2 < 8 )
  {
    v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      KeyboardHosting::TabTipAdapter::NotifyViewAvailability(v2);
    }
  }
}
