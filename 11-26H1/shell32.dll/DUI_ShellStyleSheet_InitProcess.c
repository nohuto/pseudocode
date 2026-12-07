/*
 * XREFs of ?DUI_ShellStyleSheet_InitProcess@@YAJXZ
 * Callers:
 *     ?InitializeDirectUI@@YAJXZ
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z
 */

__int64 DUI_ShellStyleSheet_InitProcess(void)
{
  int inited; // ebx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // [rsp+20h] [rbp-18h]

  inited = 0;
  if ( !g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
    g_dwSlotShellStyleSheet = TlsAlloc();
    if ( g_dwSlotShellStyleSheet != -1 )
    {
      g_dwSlotThreadInitCount = TlsAlloc();
      if ( g_dwSlotThreadInitCount == -1 )
      {
        inited = -2147024882;
        TlsFree(g_dwSlotShellStyleSheet);
        g_dwSlotShellStyleSheet = -1;
        goto LABEL_6;
      }
      LOBYTE(v2) = 1;
      LOBYTE(v4) = 1;
      LOBYTE(v1) = 1;
      inited = InitProcessPriv(14LL, (__int64)&_ImageBase, v1, v2, v4);
      if ( inited >= 0 )
      {
        InitializeCriticalSection(&g_csStyle);
        inited = UpdateStyle(0LL);
        if ( inited >= 0 )
        {
LABEL_6:
          g_fDUI_ShellStyleSheet_ProcessInitialized = inited >= 0;
          return (unsigned int)inited;
        }
        DeleteCriticalSection(&g_csStyle);
        UnInitProcessPriv((__int64)&_ImageBase);
      }
      TlsFree(g_dwSlotShellStyleSheet);
      g_dwSlotShellStyleSheet = -1;
      TlsFree(g_dwSlotThreadInitCount);
      g_dwSlotThreadInitCount = -1;
      goto LABEL_6;
    }
    inited = -2147024882;
    goto LABEL_6;
  }
  return (unsigned int)inited;
}
