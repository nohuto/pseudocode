/*
 * XREFs of ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??9@YA_NAEBU_D3DCOLORVALUE@@0@Z
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?IsFrameExtendedIntoClientAreaLRB@CWindowData@@QEBA_NXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetBorderColor(CWindowData **this, const struct _D3DCOLORVALUE *a2)
{
  __int64 v2; // r8
  float *v3; // r9
  _OWORD *v4; // rdx
  CNineGridVisual **v5; // r8
  _OWORD *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CWindowData::IsFrameExtendedIntoClientAreaLRB(this[23]) && !CDesktopManager::IsHighContrastMode() )
  {
    return 0LL;
  }
  if ( !operator!=(v3, (float *)(v2 + 224), v2, (__int64)v3) )
  {
    return 0LL;
  }
  *v4 = *v6;
  v7 = CLegacyNonClientBackground::EnsureBorderSprite(v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    67LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
