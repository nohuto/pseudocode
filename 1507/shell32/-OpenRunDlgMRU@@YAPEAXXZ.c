/*
 * XREFs of ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800FBB2C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180105224 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     CreateMRUListW @ 0x1800610D8 (CreateMRUListW.c)
 *     UAIsTrackingEnabledInRegistry @ 0x18007985C (UAIsTrackingEnabledInRegistry.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 OpenRunDlgMRU(void)
{
  _DWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+30h] [rbp-28h]
  const wchar_t *v3; // [rsp+38h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs") )
    return 0LL;
  v4 = 0LL;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[0] = 40;
  v1[1] = 26;
  v1[2] = 2;
  v2 = -2147483647LL;
  return CreateMRUListW((__int64)v1);
}
