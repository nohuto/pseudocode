/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x180160130
 * Callers:
 *     ?AddRef@CRegistryChangeListener@@W7EAAKXZ @ 0x1801604B0 (-AddRef@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
