/*
 * XREFs of ?PublishPrimaryViewId@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPrimaryViewId@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 */

void __fastcall TouchKeyboardExperienceManager2::PublishPrimaryViewId(TouchKeyboardExperienceManager2 *this, int a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    KeyboardHosting::TabTipAdapter::SetPrimaryViewId(v2, a2);
  }
}
