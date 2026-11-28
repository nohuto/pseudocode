/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x180173BA0
 * Callers:
 *     ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x180167C70 (-AddRef@CExtractIcon@@WBI@EAAKXZ.c)
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180173750 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
