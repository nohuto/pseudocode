/*
 * XREFs of ?AddRef@CFolder@@UEAAKXZ @ 0x180176170
 * Callers:
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x1803ED0B0 (-AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x1803ED0C0 (-AddRef@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1803ED0D0 (-AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x1803ED0E0 (-AddRef@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1803ED0F0 (-AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x1803ED100 (-AddRef@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1803ED110 (-AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x1803ED120 (-AddRef@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ @ 0x1803ED130 (-AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CRegistryVerbsContextMenu@@WFA@EAAKXZ @ 0x1803ED140 (-AddRef@CRegistryVerbsContextMenu@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::AddRef(CFolder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 24);
}
