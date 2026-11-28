/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x18016B430
 * Callers:
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x1802E6900 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
