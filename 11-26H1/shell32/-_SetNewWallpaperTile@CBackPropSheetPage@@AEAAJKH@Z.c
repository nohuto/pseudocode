/*
 * XREFs of ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z @ 0x180510AFC
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18050EEB0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaperTile(CBackPropSheetPage *this, int a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( g_pActiveDesk )
  {
    v4 = 8LL;
    (*(void (__fastcall **)(struct IActiveDesktop *, __int64 *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
      g_pActiveDesk,
      &v4,
      0LL);
    HIDWORD(v4) = a2;
    return (*(__int64 (__fastcall **)(struct IActiveDesktop *, __int64 *, _QWORD))(*(_QWORD *)g_pActiveDesk + 56LL))(
             g_pActiveDesk,
             &v4,
             0LL);
  }
  return result;
}
