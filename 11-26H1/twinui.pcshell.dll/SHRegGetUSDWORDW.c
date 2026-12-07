/*
 * XREFs of SHRegGetUSDWORDW
 * Callers:
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 SHRegGetUSDWORDW()
{
  unsigned int v1; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
         L"AllowTitlebarOverlay",
         &v1) >= 0
    || SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
         L"AllowTitlebarOverlay",
         &v1) >= 0 )
  {
    return v1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
