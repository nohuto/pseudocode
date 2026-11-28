/*
 * XREFs of SHGetIconOverlayIndexW @ 0x180298580
 * Callers:
 *     SHGetIconOverlayIndexA @ 0x180298510 (SHGetIconOverlayIndexA.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x1802C5740 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     _GetIconOverlayManagerImpl @ 0x1800C075C (_GetIconOverlayManagerImpl.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // ebp
  int CachedImageIndexW; // esi
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF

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
        CachedImageIndexW = dword_180712664;
        break;
      case -3:
        CachedImageIndexW = dword_180712654;
        break;
      case 268435454:
        CachedImageIndexW = dword_180712644;
        break;
      case 268435455:
        CachedImageIndexW = dword_180712634;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 )
  {
    LOBYTE(pszIconPath) = 1;
    if ( (int)GetIconOverlayManagerImpl((struct IUnknown *)pszIconPath, &v6) >= 0 )
    {
      v4 = v6;
      v7 = -1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v6 + 56LL))(
             v6,
             (unsigned int)CachedImageIndexW,
             &v7,
             1LL) >= 0 )
        v2 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v2;
}
