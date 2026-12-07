/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z
 * Callers:
 *     ?GetRuntimeClassName@?$AnimatedTransitionVisualWrapper_base@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@@implementation@Transitions@Udwm@winrt@@UEBA?AUhstring@5@XZ
 *     ?GetRuntimeClassName@?$ScreenRotationTransition_base@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@implementation@Private@Transitions@Udwm@winrt@@UEBA?AUhstring@6@XZ
 *     ?GetRuntimeClassName@?$TopLevelWindow3DWrapper_base@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@@implementation@Transitions@Udwm@winrt@@UEBA?AUhstring@5@XZ
 *     ?GetRuntimeClassName@?$TransitionState_base@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionStateNative@@UITransitionStateNativePrivate@@@implementation@Transitions@Udwm@winrt@@UEBA?AUhstring@5@XZ
 *     ?GetRuntimeClassName@?$UserResizeVisual_base@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisualNative@@@implementation@Transitions@Udwm@winrt@@UEBA?AUhstring@5@XZ
 *     ?GetRuntimeClassName@?$WindowJointResizeTransition_base@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@UIBitmapManager@@@implementation@Private@Transitions@Udwm@winrt@@UEBA?AUhstring@6@XZ
 *     ?GetRuntimeClassName@?$WindowMoveResizeCrossfadeTransition_base@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@$$V@implementation@Private@Transitions@Udwm@winrt@@UEBA?AUhstring@6@XZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const unsigned __int16 *a2)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  v5[1] = v3;
  winrt::hstring::hstring(this, (__int64)v5);
  return this;
}
