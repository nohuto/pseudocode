/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z @ 0x1804695C0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z @ 0x180469BC8 (-GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoBackgroundColorFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::UI::Color *a3)
{
  int AppLogoBackgroundColorFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveLogoBackgroundColor_Start);
  AppLogoBackgroundColorFromAppId = GenerateAppLogoBackgroundColorFromAppId(a2, a3);
  v6 = AppLogoBackgroundColorFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &SharingManager_RetrieveLogoBackgroundColor_Stop,
      AppLogoBackgroundColorFromAppId);
  return v6;
}
