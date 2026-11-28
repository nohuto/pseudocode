/*
 * XREFs of ?BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180325EA8
 * Callers:
 *     ?ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x1803267B4 (-ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z.c)
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x18032D688 (-RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x1801E3954 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18021CAB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::BuildFailureCooldownKeyPath(__int64 a1, _WORD *a2)
{
  void **v4; // rax
  _OWORD v6[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  std::wstring::_Construct<1,unsigned short const *>(
    (char **)v6,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SoftLanding\\FailureCooldown",
    0x45uLL);
  v4 = (void **)std::operator+<unsigned short>((__int64)v7, (void **)v6, L"\\");
  std::operator+<unsigned short>(a1, v4, a2);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a1;
}
