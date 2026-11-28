/*
 * XREFs of ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x18013B8F8
 * Callers:
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180014C28 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x1800D3B0C (--0CShellExperienceManagerFactory@@QEAA@XZ.c)
 *     ??0PerMonitorShellPositionerManager@@QEAA@XZ @ 0x1800E7A14 (--0PerMonitorShellPositionerManager@@QEAA@XZ.c)
 *     ??0ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1804F5ED0 (--0ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x18013B86C (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int i; // ebx

  for ( i = 0; i < a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
