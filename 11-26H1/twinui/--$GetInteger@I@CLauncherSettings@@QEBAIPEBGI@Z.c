/*
 * XREFs of ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x18024F0D4
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x18024F424 (--0CRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 CLauncherSettings::GetInteger<unsigned int>()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v0 = 120;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         (const WCHAR *)L"Tile_AutoScrollRegionWidth",
         &v2) >= 0 )
    return v2;
  return v0;
}
