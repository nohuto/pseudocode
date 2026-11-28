/*
 * XREFs of ?_LockPC@UserTileFlyout@@AEAAXXZ @ 0x18030F494
 * Callers:
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ @ 0x18030F824 (-_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ.c)
 */

void __fastcall UserTileFlyout::_LockPC(UserTileFlyout *this)
{
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  UserTileFlyout::_TryRestoreForegroundToLauncher(this);
  if ( dword_18072D020 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18072D020, 0x200000000000uLL) )
    TlgWrite(v1, &unk_1806228A5, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  LockWorkStation();
}
