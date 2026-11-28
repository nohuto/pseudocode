/*
 * XREFs of ?s_WriteCachedPropsToRegistry@CDesktopAppSpaceElement@@CAJAEBUCachedBackgroundProperties@1@@Z @ 0x18035D488
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CDesktopAppSpaceElement::s_WriteCachedPropsToRegistry(LPCVOID pvData)
{
  LSTATUS result; // eax

  result = SHRegSetValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
             L"DesktopTileCachedData",
             8,
             3u,
             pvData,
             0x220u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
