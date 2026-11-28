/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z @ 0x1805368E4
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18044B600 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x1800A9928 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall DUI_ShellStyleSheet_InitThread(char a1, HWND a2)
{
  char *Value; // rdi
  int inited; // ebx
  __int64 v6; // rcx

  Value = (char *)TlsGetValue(g_dwSlotThreadInitCount);
  if ( Value )
  {
    inited = 0;
    if ( !a1 )
      goto LABEL_7;
    inited = DUI_ReloadTheme(0LL, a2);
    if ( inited >= 0 )
      goto LABEL_7;
  }
  else
  {
    inited = InitThread(2LL);
    if ( inited >= 0 )
    {
      inited = DUI_ReloadTheme(0LL, a2);
      if ( inited < 0 )
      {
        UnInitThread(v6);
        return (unsigned int)inited;
      }
LABEL_7:
      TlsSetValue(g_dwSlotThreadInitCount, Value + 1);
    }
  }
  return (unsigned int)inited;
}
