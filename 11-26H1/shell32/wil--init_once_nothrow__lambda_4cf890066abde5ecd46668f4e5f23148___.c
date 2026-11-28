/*
 * XREFs of wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___ @ 0x18023F184
 * Callers:
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x18024224C (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___(
        LPINIT_ONCE lpInitOnce,
        __int64 a2,
        _BYTE *a3)
{
  const char *v6; // r9
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  fPending = 0;
  if ( a3 )
    *a3 = 0;
  if ( !__std_init_once_begin_initialize(lpInitOnce, 0, &fPending, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0x376, (__int64)"wil", v6);
  if ( fPending )
  {
    CWallpaperRenderer::InitializeImages((CWallpaperRenderer *)(a2 + 88), 0);
    if ( a3 )
      *a3 = 1;
    InitOnceComplete(lpInitOnce, 0, 0LL);
  }
  return 0LL;
}
