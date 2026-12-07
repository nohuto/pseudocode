/*
 * XREFs of ?SetStartupSoundDefaultKey@Theming@@YAX_N@Z
 * Callers:
 *     ?InitUserConfig@Theming@@YAXXZ
 * Callees:
 *     ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 */

void __fastcall Theming::SetStartupSoundDefaultKey(Theming *this)
{
  int v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = (unsigned __int8)this ^ 1;
  dynamic_config::SetRegValueAndLog(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\EditionOverrides",
    4u,
    L"Configuration",
    (BYTE *)&v1,
    4u,
    (unsigned __int8)this ^ 1);
}
