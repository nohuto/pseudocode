/*
 * XREFs of ??_ECAccentManipulationEventHandler@@UEAAPEAXI@Z @ 0x180298570
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CAccentManipulationEventHandler *__fastcall CAccentManipulationEventHandler::`vector deleting destructor'(
        CAccentManipulationEventHandler *this,
        char a2)
{
  CSafeElementProxy *v4; // rcx

  *(_QWORD *)this = &CAccentManipulationEventHandler::`vftable'{for `IDirectManipulationViewportEventHandler'};
  *((_QWORD *)this + 1) = &CAccentManipulationEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDirectManipulationDelegatedViewportEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (CSafeElementProxy *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CSafeElementProxy::Detach(v4);
    CSafeElementProxy::Release(*((CSafeElementProxy **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
