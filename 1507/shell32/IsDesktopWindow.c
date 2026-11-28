/*
 * XREFs of IsDesktopWindow @ 0x1804BCEE0
 * Callers:
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x18049D8AC (-HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall IsDesktopWindow(HWND hWnd)
{
  unsigned int v2; // ebx
  WCHAR ClassName; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v5[158]; // [rsp+22h] [rbp-B6h] BYREF

  v2 = 0;
  ClassName = 0;
  memset_0(v5, 0, sizeof(v5));
  GetClassNameW(hWnd, &ClassName, 80);
  if ( lstrcmpW(&ClassName, L"Progman") )
    return 0LL;
  LOBYTE(v2) = hWnd == GetShellWindow();
  return v2;
}
