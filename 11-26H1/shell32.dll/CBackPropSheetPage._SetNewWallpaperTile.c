/*
 * XREFs of ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
