/*
 * XREFs of PathGetLongPathName @ 0x1800BA964
 * Callers:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803897A8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18059F6CC (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall PathGetLongPathName(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  unsigned int v4; // ebx
  DWORD LongPathNameW; // eax

  v4 = 0;
  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > a3 )
      return (unsigned int)-2147024774;
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
