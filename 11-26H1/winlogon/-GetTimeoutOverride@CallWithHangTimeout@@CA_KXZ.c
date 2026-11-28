/*
 * XREFs of ?GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ @ 0x140061A10
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x14004F97C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

unsigned __int64 __fastcall CallWithHangTimeout::GetTimeoutOverride(HKEY a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( SHRegGetDWORD(
         a1,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         (const WCHAR *)L"BaseHangTimeoutOverrideMs",
         &v2) < 0
    || v2 - 5000 > 0xF2EB8 )
  {
    return 0LL;
  }
  else
  {
    return v2;
  }
}
