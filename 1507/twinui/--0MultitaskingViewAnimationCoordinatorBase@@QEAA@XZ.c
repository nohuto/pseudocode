/*
 * XREFs of ??0MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18038E9FC
 * Callers:
 *     ??0MultitaskingViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x18038EA78 (--0MultitaskingViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ??0MultitaskingViewInvocationAnimationCoordinator@@QEAA@XZ @ 0x1803904C0 (--0MultitaskingViewInvocationAnimationCoordinator@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

MultitaskingViewAnimationCoordinatorBase *__fastcall MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationCoordinatorBase(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  MultitaskingViewAnimationCoordinatorBase *result; // rax

  *(_QWORD *)this = &MultitaskingViewAnimationCoordinatorBase::`vftable'{for `Microsoft::WRL::ChainInterfaces<IFrameLevelAnimationCoordinator,IAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewAnimation,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 17) = 31;
  *((_QWORD *)this + 11) = 0LL;
  memset_0((char *)this + 96, 0, 0x30uLL);
  result = this;
  *((_BYTE *)this + 144) = 0;
  return result;
}
