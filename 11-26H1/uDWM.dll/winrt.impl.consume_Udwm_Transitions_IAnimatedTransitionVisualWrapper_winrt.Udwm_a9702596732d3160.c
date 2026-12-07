/*
 * XREFs of ?BeginRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?CaptureVisuals@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4ShellTransitionType@456@@Z
 *     ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::BeginRect(
        __int64 **a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // r8
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v2 = *a2;
  v3 = *a1;
  v9 = "clientcore\\windows\\dwm\\udwm\\objfre\\amd64\\winrt\\Udwm.Transitions.h";
  v8 = 45;
  v10 = 0LL;
  v4 = *v3;
  v7 = v2;
  result = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 56))(v3, &v7);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v8, v6);
  }
  return result;
}
