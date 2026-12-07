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

void __fastcall xxxDWP_NCMouse(struct tagWND *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rcx
  _QWORD *SysMenu; // rax
  unsigned int v10; // esi
  unsigned __int16 v11; // ax

  if ( a2 == 161 )
  {
    if ( a3 == 8 || a3 == 9 || a3 - 20 < 2 )
    {
      if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1)
        && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0 )
      {
        v11 = xxxDCETrackCaptionButton(a1, a3);
      }
      else
      {
        v11 = xxxTrackCaptionButton((HWND)a1, a3);
      }
      v10 = v11;
    }
    else
    {
      if ( a3 - 10 > 7 )
      {
LABEL_6:
        xxxHandleNCMouseGuys(a1, (const struct tagWND *)a2, a3, a4);
        return;
      }
      v10 = a3 + 61431;
    }
    if ( !v10 )
    {
      goto LABEL_6;
    }
    if ( v10 == 61824
      || (v8 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v8 + 30) & 8) == 0)
      || (*(_BYTE *)(v8 + 31) & 0xC0) == 0x40
      || (SysMenu = (_QWORD *)xxxGetSysMenu(a1, 1LL), (GetMenuState(SysMenu, (unsigned __int16)v10 & 0xFFF0) & 3) == 0) )
    {
      xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 1);
    }
  }
  else if ( a2 - 162 <= 1 )
  {
    goto LABEL_6;
  }
}
