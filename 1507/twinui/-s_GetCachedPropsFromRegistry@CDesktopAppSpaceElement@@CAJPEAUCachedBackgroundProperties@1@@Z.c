/*
 * XREFs of ?s_GetCachedPropsFromRegistry@CDesktopAppSpaceElement@@CAJPEAUCachedBackgroundProperties@1@@Z @ 0x18035CD44
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDesktopAppSpaceElement::s_GetCachedPropsFromRegistry(
        struct CDesktopAppSpaceElement::CachedBackgroundProperties *a1)
{
  int result; // eax
  bool v3; // sf
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = 544;
  result = SHRegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
             L"DesktopTileCachedData",
             8,
             0LL,
             a1,
             &v4);
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
  {
    if ( v4 != 544 )
      result = -2147467259;
    if ( result >= 0 )
      *((_WORD *)a1 + 271) = 0;
  }
  return result;
}
