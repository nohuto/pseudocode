/*
 * XREFs of ??0CSpriteVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCSpriteVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCSpriteVisualProxy@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
CSpriteVisualProxy *__fastcall CSpriteVisualProxy::CSpriteVisualProxy(CSpriteVisualProxy *this, struct IDwmChannel *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, GUID *, __int64); // r9
  __int64 v7; // r10
  int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CVisualProxy::CVisualProxy((unsigned int *)this);
  *(_QWORD *)this = &CSpriteVisualProxy::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  v5 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)this + 40,
         v3,
         v4,
         ***((_QWORD ***)this + 4));
  v8 = v6(v7, &GUID_08e05581_1ad1_4f97_9757_402d76e4233b, v5);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      13LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisualproxy.cpp",
      (const char *)(unsigned int)v8,
      v10);
  }
  return this;
}
