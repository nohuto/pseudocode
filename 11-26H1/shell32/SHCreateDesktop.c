/*
 * XREFs of SHCreateDesktop @ 0x1800B0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x1800B0E48 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ?RegisterDesktopClass@@YAXXZ @ 0x1800B1078 (-RegisterDesktopClass@@YAXXZ.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 */

CDesktopBrowser *__fastcall SHCreateDesktop(struct IDeskTray *a1)
{
  CDesktopBrowser *v2; // rax
  CDesktopBrowser *lpParam; // rbx
  unsigned __int16 *v4; // rcx
  BOOL v5; // eax
  HINSTANCE hInstance; // rsi
  int v7; // edi
  int nHeight; // ebp
  int nWidth; // r14d
  int Y; // r15d
  int SystemMetrics; // eax
  int X; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  HWND Window; // rdi
  ULONG_PTR ulCookie; // [rsp+98h] [rbp+10h] BYREF

  v2 = (CDesktopBrowser *)operator new(0x3C0uLL);
  if ( !v2 )
    return 0LL;
  lpParam = CDesktopBrowser::CDesktopBrowser(v2, a1);
  if ( lpParam )
  {
    OleInitialize(0LL);
    RegisterDesktopClass();
    v5 = IsBiDiLocalizedSystemEx(v4);
    hInstance = g_hinst;
    v7 = v5 ? 0x400000 : 0;
    nHeight = GetSystemMetrics(79);
    nWidth = GetSystemMetrics(78);
    Y = GetSystemMetrics(77);
    SystemMetrics = GetSystemMetrics(76);
    ulCookie = 0LL;
    X = SystemMetrics;
    if ( (unsigned int)SHActivateContext(&ulCookie) )
    {
      if ( g_hActCtx != (HANDLE)-3LL )
        DelayLoadCC(v14, v13, v15);
      Window = CreateWindowExW(
                 v7 + 2097280,
                 L"Progman",
                 L"Program Manager",
                 0x82000000,
                 X,
                 Y,
                 nWidth,
                 nHeight,
                 0LL,
                 0LL,
                 hInstance,
                 lpParam);
      SHDeactivateContext(ulCookie);
    }
    else
    {
      Window = 0LL;
    }
    IsWindow(Window);
  }
  return lpParam;
}
