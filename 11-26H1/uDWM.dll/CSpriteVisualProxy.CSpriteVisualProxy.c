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
CSpriteVisualProxy *__fastcall CSpriteVisualProxy::CSpriteVisualProxy(
        CSpriteVisualProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, GUID *, __int64); // r9
  __int64 v8; // r10
  int v9; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CVisualProxy::CVisualProxy((unsigned int *)this, (__int64)a2, a3, 19LL);
  *(_QWORD *)this = &CSpriteVisualProxy::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  v6 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)this + 40,
         v4,
         v5,
         ***((_QWORD ***)this + 4));
  v9 = v7(v8, &GUID_08e05581_1ad1_4f97_9757_402d76e4233b, v6);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      13LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisualproxy.cpp",
      (const char *)(unsigned int)v9,
      v11);
  }
  return this;
}
