/*
 * XREFs of ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetMenuState
 *     IsToplevelWindowDesktopComposed
 *     xxxDCETrackCaptionButton
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxSendTransformableMessageTimeout
 *     xxxTrackCaptionButton
 */

void __fastcall xxxDWP_NCMouse(struct tagWND *a1, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  _QWORD *SysMenu; // rax
  int v8; // esi
  unsigned __int16 v9; // ax

  if ( a2 == 161 )
  {
    if ( a3 == 8 || a3 == 9 || (unsigned int)(a3 - 20) < 2 )
    {
      if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
        && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
      {
        v9 = xxxDCETrackCaptionButton(a1, a3);
      }
      else
      {
        v9 = xxxTrackCaptionButton((HWND)a1, a3);
      }
      v8 = v9;
    }
    else
    {
      if ( (unsigned int)(a3 - 10) > 7 )
      {
LABEL_6:
        xxxHandleNCMouseGuys(a1, (const struct tagWND *)a2, a3);
        return;
      }
      v8 = a3 + 61431;
    }
    if ( !v8 )
    {
      goto LABEL_6;
    }
    if ( v8 == 61824
      || (v6 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v6 + 30) & 8) == 0)
      || (*(_BYTE *)(v6 + 31) & 0xC0) == 0x40
      || (SysMenu = (_QWORD *)xxxGetSysMenu(a1, 1LL), (GetMenuState(SysMenu, (unsigned __int16)v8 & 0xFFF0) & 3) == 0) )
    {
      xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 1);
    }
  }
  else if ( a2 - 162 <= 1 )
  {
    goto LABEL_6;
  }
}
