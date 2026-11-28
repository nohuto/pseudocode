/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBC90
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801591E0 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801591F0 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159200 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159210 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159220 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WHA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterActivatedEventArgs::GetRuntimeClassName(
        CCachedFileUpdaterActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.CachedFileUpdaterActivatedEventArgs", 0x47u, a2);
}
