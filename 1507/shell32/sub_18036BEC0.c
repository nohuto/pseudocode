/*
 * XREFs of sub_18036BEC0 @ 0x18036BEC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180234928 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 */

__int64 __fastcall sub_18036BEC0(__int64 a1, __int64 a2)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PlacesFldr_RestoreFavoritesThread_Start);
  CreateAutolistShortcutsInLinksDir(a1, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_PlacesFldr_RestoreFavoritesThread_Stop);
  return 0LL;
}
