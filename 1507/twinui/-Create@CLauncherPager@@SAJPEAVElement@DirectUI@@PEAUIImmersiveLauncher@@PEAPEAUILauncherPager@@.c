/*
 * XREFs of ?Create@CLauncherPager@@SAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@PEAPEAUILauncherPager@@@Z @ 0x18029E0F8
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherPager@@QEAA@XZ @ 0x18029DDFC (--0CLauncherPager@@QEAA@XZ.c)
 *     ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50 (-_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z.c)
 */

__int64 __fastcall CLauncherPager::Create(
        struct DirectUI::Element *a1,
        struct IImmersiveLauncher *a2,
        struct ILauncherPager **a3)
{
  CLauncherPager *v6; // rbx
  CLauncherPager *v7; // rax
  CLauncherPager *v8; // rax
  struct ILauncherPager *v9; // rdi
  int v10; // esi

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (CLauncherPager *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CLauncherPager::CLauncherPager(v7), v9 = v8, (v6 = v8) != 0LL) )
  {
    v10 = CLauncherPager::_Initialize(v8, a1, a2);
    if ( v10 >= 0 )
    {
      v6 = 0LL;
      *a3 = v9;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CLauncherPager *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
