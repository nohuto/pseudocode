/*
 * XREFs of ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 * Callers:
 *     _NotifyOverlayWindow
 * Callees:
 *     ?SetWindowCompositionVideoOverlayActive@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     _GetTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall FixupOverlayWindowAttributes(struct tagWND *a1)
{
  unsigned int v1; // ebx
  struct tagWND *TopLevelWindow; // rax
  struct tagWND *v3; // rsi
  int v4; // ebp
  struct tagBWL *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagBWL *v9; // r14
  _QWORD *i; // rdi
  __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v1 = 0;
  TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
  v3 = TopLevelWindow;
  if ( TopLevelWindow )
  {
    if ( (*((_DWORD *)TopLevelWindow + 95) & 0x10000) != 0 )
    {
      v4 = 1;
LABEL_12:
      v13 = 0LL;
      LODWORD(v13) = v4;
      v14 = 0LL;
      LOBYTE(v1) = (int)SetWindowCompositionVideoOverlayActive(
                          v3,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v13) >= 0;
      return v1;
    }
    v4 = 0;
    v5 = BuildHwndList(TopLevelWindow, 1LL, 0LL, 1LL);
    v9 = v5;
    if ( v5 )
    {
      for ( i = (_QWORD *)((char *)v5 + 32); *i != 1LL; ++i )
      {
        v11 = HMValidateHandleNoSecure(*i, 1);
        if ( v11 && (*(_DWORD *)(v11 + 380) & 0x10000) != 0 )
        {
          v4 = 1;
          break;
        }
      }
      FreeHwndList(v9, v6, v7, v8);
      goto LABEL_12;
    }
  }
  return v1;
}
