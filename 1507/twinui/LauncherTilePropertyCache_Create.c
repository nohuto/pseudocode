/*
 * XREFs of LauncherTilePropertyCache_Create @ 0x180135158
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??0CLauncherTilePropertyCache@@QEAA@PEAUIAppIDMap@@@Z @ 0x1800FC398 (--0CLauncherTilePropertyCache@@QEAA@PEAUIAppIDMap@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall LauncherTilePropertyCache_Create(struct IAppIDMap *a1, CLauncherTilePropertyCache **a2)
{
  unsigned int v2; // ebx
  CLauncherTilePropertyCache *v5; // rax
  CLauncherTilePropertyCache *v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (CLauncherTilePropertyCache *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CLauncherTilePropertyCache::CLauncherTilePropertyCache(v5, a1)) != 0LL )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v2;
}
