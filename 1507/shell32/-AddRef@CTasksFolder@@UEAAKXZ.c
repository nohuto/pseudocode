/*
 * XREFs of ?AddRef@CTasksFolder@@UEAAKXZ @ 0x18016D490
 * Callers:
 *     ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x1801691A0 (-AddRef@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1801691B0 (-AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x180169660 (-AddRef@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x180169670 (-AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x180169680 (-AddRef@CShellDispatch@@WEA@EAAKXZ.c)
 *     ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x1801699D0 (-AddRef@CTasksFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x18016D4A0 (-AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x18016DB20 (-AddRef@CCDBurnFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x18016E0D0 (-AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x18016E0E0 (-AddRef@CCDBurnFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x18016E0F0 (-AddRef@CCDBurnFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x18016E100 (-AddRef@CCDBurnFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::AddRef(CTasksFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
