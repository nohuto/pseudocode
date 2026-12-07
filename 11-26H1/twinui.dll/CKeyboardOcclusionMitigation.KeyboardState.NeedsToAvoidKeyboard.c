/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _IsUnmaximizeAppEnabled
 */

char __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const struct tagRECT *a2)
{
  HMONITOR v2; // rbx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r9d
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(HMONITOR *)this;
  v5 = 0;
  if ( MonitorFromRect(a2, 0) == v2 )
  {
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, a2, (const RECT *)((char *)this + 8)) )
    {
      if ( IsUnmaximizeAppEnabled(v7, v6, v8, v9)
        || a2->left > *((_DWORD *)this + 6)
        || a2->right < *((_DWORD *)this + 8)
        || a2->top > *((_DWORD *)this + 7)
        || a2->bottom < *((_DWORD *)this + 9) )
      {
        return 1;
      }
    }
  }
  return v5;
}
