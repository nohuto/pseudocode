/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800A4080
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800A3D90 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1800A3F50 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180176180 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1800A4014 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CRegistryChangeListener::`scalar deleting destructor'(this);
  return v1;
}
