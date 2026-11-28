/*
 * XREFs of ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x180062DA0
 * Callers:
 *     ?InitializeDirectUI@@YAJXZ @ 0x180062944 (-InitializeDirectUI@@YAJXZ.c)
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x180062E3C (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 DUI_ShellStyleSheet_InitProcess(void)
{
  int inited; // ebx
  __int64 v1; // r8

  inited = 0;
  if ( !g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    g_dwSlotShellStyleSheet = TlsAlloc();
    if ( g_dwSlotShellStyleSheet == -1 )
    {
      inited = -2147024882;
    }
    else
    {
      g_dwSlotThreadInitCount = TlsAlloc();
      if ( g_dwSlotThreadInitCount == -1 )
      {
        inited = -2147024882;
        TlsFree(g_dwSlotShellStyleSheet);
        g_dwSlotShellStyleSheet = -1;
      }
      else
      {
        LOBYTE(v1) = 1;
        inited = InitProcessPriv(14LL, &_ImageBase, v1);
        if ( inited >= 0 )
        {
          InitializeCriticalSection(&g_csStyle);
          inited = UpdateStyle(0LL);
          if ( inited >= 0 )
          {
            g_fDUI_ShellStyleSheet_ProcessInitialized = 1;
            return (unsigned int)inited;
          }
          DeleteCriticalSection(&g_csStyle);
          UnInitProcessPriv(&_ImageBase);
        }
        TlsFree(g_dwSlotShellStyleSheet);
        g_dwSlotShellStyleSheet = -1;
        TlsFree(g_dwSlotThreadInitCount);
        g_dwSlotThreadInitCount = -1;
      }
    }
    g_fDUI_ShellStyleSheet_ProcessInitialized = 0;
  }
  return (unsigned int)inited;
}
