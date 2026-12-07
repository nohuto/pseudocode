/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z
 */

__int64 __fastcall DUI_ShellStyleSheet_InitThread(char a1, __int64 a2)
{
  char *Value; // rdi
  int inited; // ebx

  Value = (char *)TlsGetValue(g_dwSlotThreadInitCount);
  if ( Value )
  {
    inited = 0;
    if ( !a1 )
    {
      goto LABEL_7;
    }
    inited = DUI_ReloadTheme(0LL, a2);
    if ( inited >= 0 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    inited = InitThread(2LL);
    if ( inited >= 0 )
    {
      inited = DUI_ReloadTheme(0LL, a2);
      if ( inited < 0 )
      {
        UnInitThread();
        return (unsigned int)inited;
      }
LABEL_7:
      TlsSetValue(g_dwSlotThreadInitCount, Value + 1);
    }
  }
  return (unsigned int)inited;
}
