/*
 * XREFs of ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x18021F970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1800FA63C (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180220A20 (-s_GetSharedComposition@CDesktopWallpaper@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 */

__int64 __fastcall CDesktopBrowser::GetSharedComposition(__int64 a1)
{
  __int64 *SharedComposition; // rax
  _QWORD *v2; // r8
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)(a1 - 72)) )
    return 2147500037LL;
  SharedComposition = (__int64 *)CDesktopWallpaper::s_GetSharedComposition(v4);
  std::shared_ptr<Composition>::operator=(v2, SharedComposition);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return 0LL;
}
