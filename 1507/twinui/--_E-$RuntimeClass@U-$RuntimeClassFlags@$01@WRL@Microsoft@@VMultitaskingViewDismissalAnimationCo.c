/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038EB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18038EAC0 (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

MultitaskingViewAnimationCoordinatorBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        MultitaskingViewAnimationCoordinatorBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 43) = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
