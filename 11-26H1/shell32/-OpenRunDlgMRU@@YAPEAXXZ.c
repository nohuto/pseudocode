/*
 * XREFs of ?OpenRunDlgMRU@@YAPEAXXZ @ 0x180314628
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x18008B050 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     CreateMRUListW @ 0x18016FA88 (CreateMRUListW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

FARPROC OpenRunDlgMRU(void)
{
  _DWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+30h] [rbp-28h]
  const wchar_t *v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs") )
    return 0LL;
  v1[0] = 40;
  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[1] = 26;
  v2 = 2LL;
  v3 = -2147483647LL;
  v5 = 0LL;
  return CreateMRUListW((__int64)v1);
}
