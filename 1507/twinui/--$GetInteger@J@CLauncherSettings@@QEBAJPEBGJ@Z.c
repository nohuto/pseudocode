/*
 * XREFs of ??$GetInteger@J@CLauncherSettings@@QEBAJPEBGJ@Z @ 0x180599938
 * Callers:
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x18027DF34 (--0CRearrangeBehavior@@QEAA@XZ.c)
 *     ??0CTileRearrangeBehavior@@QEAA@XZ @ 0x180343D64 (--0CTileRearrangeBehavior@@QEAA@XZ.c)
 *     ?_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F260 (-_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall CLauncherSettings::GetInteger<long>(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  if ( g_launcherSettings
    && SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid", a2, &v5) >= 0 )
  {
    return v5;
  }
  return a3;
}
