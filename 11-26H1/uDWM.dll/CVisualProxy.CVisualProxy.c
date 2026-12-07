/*
 * XREFs of ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 * Callers:
 *     ??$Create@VCVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCVisualProxy@@@Z
 *     ??$CreateFromSharedHandle@VCVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualProxy@@@Z
 *     ??0CContainerVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CCursorVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CRedirectVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CSpriteVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
unsigned int *__fastcall CVisualProxy::CVisualProxy(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64); // r10
  __int64 v8; // r11
  int v9; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CResourceProxy::CResourceProxy((CBaseObject *)a1, a2, a3, a4);
  *v5 = &CVisualProxy::`vftable';
  v5 += 4;
  *v5 = 0LL;
  v6 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)v5);
  v9 = v7(v8, a1[6], &GUID_8819f277_549c_4862_8812_b114f85d1aae, v6);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      13LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visualproxy.cpp",
      (const char *)(unsigned int)v9,
      v11);
  }
  return a1;
}
