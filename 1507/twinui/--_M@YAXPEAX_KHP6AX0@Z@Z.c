/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x18013B7FC
 * Callers:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x180014D98 (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x1801082F4 (--_GCShellExperienceManagerFactory@@UEAAPEAXI@Z.c)
 *     ??1PerMonitorShellPositionerManager@@UEAA@XZ @ 0x18013773C (--1PerMonitorShellPositionerManager@@UEAA@XZ.c)
 *     _CShellExperienceManagerFactory::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801641A6 (_CShellExperienceManagerFactory--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CShellExperienceManagerFactory::CShellExperienceManagerFactory_::_1_::dtor$2 @ 0x1801644E8 (_CShellExperienceManagerFactory--CShellExperienceManagerFactory_--_1_--dtor$2.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$3 @ 0x180164CBD (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$3.c)
 *     _CSplashScreenUIController::_CSplashScreenUIController_::_1_::dtor$3 @ 0x180164D2D (_CSplashScreenUIController--_CSplashScreenUIController_--_1_--dtor$3.c)
 *     _dynamic_atexit_destructor_for__g_rgKGLUpdateLocations__ @ 0x1801676D0 (_dynamic_atexit_destructor_for__g_rgKGLUpdateLocations__.c)
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1804F65EC (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x18013B86C (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int v5; // ebx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a2 * a3]; --v5 >= 0; a4(i) )
  {
    i -= a2;
    _guard_check_icall_fptr((CTileHost *)a4);
  }
}
