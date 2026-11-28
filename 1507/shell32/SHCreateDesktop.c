/*
 * XREFs of SHCreateDesktop @ 0x18014E520
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x180136DB4 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ?RegisterDesktopClass@@YAXXZ @ 0x18014E630 (-RegisterDesktopClass@@YAXXZ.c)
 */

CDesktopBrowser *__fastcall SHCreateDesktop(struct IDeskTray *a1)
{
  CDesktopBrowser *v2; // rax
  CDesktopBrowser *v3; // r14
  DWORD v4; // ebp
  int SystemMetrics; // esi
  int v6; // edi
  int v7; // ebx
  int v8; // eax
  HWND Window; // rax

  v2 = (CDesktopBrowser *)DirectUI::HAllocAndZero((DirectUI *)0x400);
  if ( v2 )
    v3 = CDesktopBrowser::CDesktopBrowser(v2, a1);
  else
    v3 = 0LL;
  if ( v3 )
  {
    OleInitialize(0LL);
    RegisterDesktopClass();
    v4 = 128;
    if ( (unsigned int)IsBiDiLocalizedSystemEx() )
      v4 = 4194432;
    SystemMetrics = GetSystemMetrics(79);
    v6 = GetSystemMetrics(78);
    v7 = GetSystemMetrics(77);
    v8 = GetSystemMetrics(76);
    Window = SHFusionCreateWindowEx(
               v4,
               L"Progman",
               L"Program Manager",
               0x82000000,
               v8,
               v7,
               v6,
               SystemMetrics,
               0LL,
               0LL,
               g_hinst,
               v3);
    IsWindow(Window);
  }
  return v3;
}
