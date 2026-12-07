/*
 * XREFs of ?ConfigureBackground@CDisplayAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callees:
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CDisplayAnimatedVisual::ConfigureBackground(CDisplayAnimatedVisual *this)
{
  char v2; // al
  int updated; // eax
  unsigned int v4; // edi
  struct _D3DCOLORVALUE v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CDesktopManager::CheckAnyPreference(0x80u);
  v6.a = 1.0;
  v6.r = (float)(v2 != 0 ? 0xDE : 0) / 255.0;
  v6.b = v6.r;
  v6.g = (float)(v2 != 0 ? 0x90 : 0) / 255.0;
  updated = CSolidRectangleVisual::UpdateColor(this, &v6);
  v4 = updated;
  if ( updated >= 0 )
  {
    CRectangleVisual::SetRect(this, (const struct tagRECT *)((char *)this + 216));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      393LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
}
