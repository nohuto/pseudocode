/*
 * XREFs of ?GetTotalDuration@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEBAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAnimationsDuration@@YAJPEBUAnimationIdInfo@@_KPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyToDuplicateAnimatedVisual::GetTotalDuration(
        CDisplaySecondaryOnlyToDuplicateAnimatedVisual *this,
        unsigned int *a2)
{
  int v3; // eax
  int v4; // eax
  int AnimationsDuration; // eax
  unsigned int v6; // edi
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v3 = *((_DWORD *)this + 70);
  v8[0] = *((_DWORD *)this + 68);
  v8[1] = v3;
  v4 = *((_DWORD *)this + 69);
  v8[2] = v8[0];
  v8[3] = v4;
  AnimationsDuration = GetAnimationsDuration((const struct AnimationIdInfo *)v8, 2uLL, a2);
  v6 = AnimationsDuration;
  if ( AnimationsDuration >= 0 )
  {
    *a2 += 1000;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      223LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoduplicateanimatedvisual.cpp",
      (const char *)(unsigned int)AnimationsDuration);
    return v6;
  }
}
