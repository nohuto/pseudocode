/*
 * XREFs of ?Shutdown@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 * Callers:
 *     ?ShutdownHostForId@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Shutdown@SharedVisualHostProvider@@QEAA@XZ
 *     ?StartActivity@Shutdown@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopXamlHostThread@SharedDesktopBackgroundVisualHost@@AEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SharedDesktopBackgroundVisualHost::Shutdown(RTL_SRWLOCK *this)
{
  volatile signed __int32 *v2[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v2,
    (__int64)"Shutdown");
  v2[0] = (volatile signed __int32 *)&SharedVisualHostProvider::Shutdown::`vftable';
  SharedVisualHostProvider::Shutdown::StartActivity((SharedVisualHostProvider::Shutdown *)v2, 1);
  SharedDesktopBackgroundVisualHost::StopXamlHostThread(this, 1);
  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v2);
  SharedVisualHostProvider::Shutdown::~Shutdown(v2);
}
