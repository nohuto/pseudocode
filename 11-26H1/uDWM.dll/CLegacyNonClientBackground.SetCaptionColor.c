/*
 * XREFs of ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??9@YA_NAEBU_D3DCOLORVALUE@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetCaptionColor(
        CLegacyNonClientBackground *this,
        const struct _D3DCOLORVALUE *a2)
{
  _OWORD *v2; // rdx
  _OWORD *v3; // r8
  __int64 v4; // r9
  CSolidRectangleVisual *v6; // rcx
  int updated; // eax
  unsigned int v8; // ebx
  struct _D3DCOLORVALUE v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !operator!=(&a2->r, (float *)this + 52, (__int64)a2, (__int64)this) )
  {
    return 0LL;
  }
  v6 = *(CSolidRectangleVisual **)(v4 + 192);
  *v2 = *v3;
  if ( !v6 )
  {
    return 0LL;
  }
  *(struct _D3DCOLORVALUE *)&v9.r = (struct _D3DCOLORVALUE)*v3;
  v9.a = 1.0;
  updated = CSolidRectangleVisual::UpdateColor(v6, &v9);
  v8 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    52LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
    (const char *)(unsigned int)updated);
  return v8;
}
