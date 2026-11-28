/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x18024D434
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _IsUnmaximizeAppEnabled @ 0x18024E920 (_IsUnmaximizeAppEnabled.c)
 */

char __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const struct tagRECT *a2)
{
  HMONITOR v2; // rbx
  char v5; // di
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(HMONITOR *)this;
  v5 = 0;
  if ( MonitorFromRect(a2, 0) == v2 )
  {
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, a2, (const RECT *)((char *)this + 8)) )
    {
      if ( (unsigned __int8)IsUnmaximizeAppEnabled()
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
