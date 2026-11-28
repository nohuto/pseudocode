/*
 * XREFs of ?IsLogoffRequiredForUserSwitching@@YA_NXZ @ 0x180307628
 * Callers:
 *     ?SwitchTo@CSwitchUserTile@@QEAAJXZ @ 0x18030CE00 (-SwitchTo@CSwitchUserTile@@QEAAJXZ.c)
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F7D0 (-_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     RtlQueryResourcePolicy @ 0x1800279BC (RtlQueryResourcePolicy.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall IsLogoffRequiredForUserSwitching(__int64 a1, __int64 a2)
{
  char v2; // di
  unsigned int v3; // r9d
  int v25; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-18h]

  v2 = 0;
  if ( (int)RtlQueryResourcePolicy(a1, a2, (__int64)&v25) >= 0 && v25 <= 10 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                (const WCHAR *)L"IgnoreVirtualization",
                v3,
                &v25) >= 0
      && v25 )
    {
      return 1;
    }
    _RAX = 1LL;
    __asm { cpuid }
    v26 = __PAIR64__(_RBX, _RAX);
    if ( (int)_RCX >= 0 )
      return 1;
    _RAX = 1LL;
    __asm { cpuid }
    v26 = __PAIR64__(_RBX, _RAX);
    if ( (_RCX & 0x80000000) != 0 )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      HIDWORD(v26) = _RBX;
    }
    else
    {
      LODWORD(_RAX) = 0;
    }
    if ( (_DWORD)_RAX == 824407624 )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      v26 = __PAIR64__(_RBX, _RAX);
    }
    else
    {
      v26 = 0LL;
    }
    if ( (v26 & 0x100000000000LL) != 0 )
      return 1;
  }
  return v2;
}
