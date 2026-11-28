/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180469630
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180469C8C (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a3)
{
  int AppLogoFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveSquare30x30Logo_Start);
  AppLogoFromAppId = GenerateAppLogoFromAppId(a2, a3);
  v6 = AppLogoFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_RetrieveSquare30x30Logo_Stop, AppLogoFromAppId);
  return v6;
}
