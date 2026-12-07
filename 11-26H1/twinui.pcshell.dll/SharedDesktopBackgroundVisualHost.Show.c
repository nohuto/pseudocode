/*
 * XREFs of ?Show@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 * Callers:
 *     ?Show@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAH_N@Z
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1Show@SharedVisualHostProvider@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?StartActivity@Show@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SharedDesktopBackgroundVisualHost::Show(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4[2]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v5[42]; // [rsp+30h] [rbp-168h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"Show");
  v5[0] = (volatile signed __int32 *)&SharedVisualHostProvider::Show::`vftable';
  SharedVisualHostProvider::Show::StartActivity((SharedVisualHostProvider::Show *)v5, a2);
  wil::AcquireSRWLockExclusive(v4, this + 24);
  LOBYTE(this[25].Ptr) = a2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v4);
  SharedDesktopBackgroundVisualHost::SyncState((__int64)this, 1, 0);
  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v5);
  SharedVisualHostProvider::Show::~Show(v5);
}
