/*
 * XREFs of ?SetPrimaryViewId@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 * Callers:
 *     ?PublishPrimaryViewId@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TabTipAdapter::SetPrimaryViewId(KeyboardHosting::TabTipAdapter *this, int a2)
{
  if ( *((_DWORD *)this + 234) != a2 )
  {
    *((_DWORD *)this + 234) = a2;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 296LL))(*((_QWORD *)this + 16));
  }
}
