/*
 * XREFs of SHGetIconOverlayIndexW @ 0x180103470
 * Callers:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x18007E920 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     SHGetIconOverlayIndexA @ 0x180320110 (SHGetIconOverlayIndexA.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180103628 (IconOverlayManagerInit.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // esi
  int CachedImageIndexW; // edi
  __int64 v4; // rbx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_180724014;
        break;
      case -3:
        CachedImageIndexW = dword_180724004;
        break;
      case 268435454:
        CachedImageIndexW = dword_180723FF4;
        break;
      case 268435455:
        CachedImageIndexW = dword_180723FE4;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (unsigned int)IconOverlayManagerInit() )
  {
    if ( !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180728A78 + 40LL))(qword_180728A78, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180728A78 + 8LL))(qword_180728A78);
    v4 = qword_180728A78;
    v6 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)qword_180728A78 + 56LL))(
           qword_180728A78,
           (unsigned int)CachedImageIndexW,
           &v6,
           1LL) >= 0 )
      v2 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
