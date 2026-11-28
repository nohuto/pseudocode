/*
 * XREFs of ??_GSnapAssistViewInvocationAnimationCoordinator@@UEAAPEAXI@Z @ 0x180391330
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18038EAC0 (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

SnapAssistViewInvocationAnimationCoordinator *__fastcall SnapAssistViewInvocationAnimationCoordinator::`scalar deleting destructor'(
        SnapAssistViewInvocationAnimationCoordinator *this,
        char a2)
{
  *((_DWORD *)this + 45) = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
