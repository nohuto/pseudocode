/*
 * XREFs of ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x18038EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18038EAC0 (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

AllUpViewDismissalAnimationCoordinator *__fastcall AllUpViewDismissalAnimationCoordinator::`vector deleting destructor'(
        AllUpViewDismissalAnimationCoordinator *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  *((_DWORD *)this + 43) = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
