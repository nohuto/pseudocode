/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140041298
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E16F8 )
    {
      qword_1400E16F8();
      v0 = hLibModule;
    }
    qword_1400E1708 = 0LL;
    qword_1400E16F8 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
