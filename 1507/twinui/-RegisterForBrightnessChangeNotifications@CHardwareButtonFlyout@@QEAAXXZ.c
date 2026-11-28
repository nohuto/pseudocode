/*
 * XREFs of ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180505EC4
 * Callers:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180506F20 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18052E46C (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(CHardwareButtonFlyout *this)
{
  _QWORD *v2; // rax
  void (*v3)(void *); // rdx
  void *v4; // rcx

  if ( !*((_QWORD *)this + 50) )
  {
    v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
      *((_DWORD *)v2 + 10) = 0;
      *(_WORD *)v2 = 0;
    }
    *((_QWORD *)this + 50) = v2;
    if ( v2 && (int)CBacklightController::Initialize((CBacklightController *)v2, v3, *((void **)this + 7)) < 0 )
    {
      v4 = (void *)*((_QWORD *)this + 50);
      if ( v4 )
        operator delete(v4);
      *((_QWORD *)this + 50) = 0LL;
    }
  }
}
