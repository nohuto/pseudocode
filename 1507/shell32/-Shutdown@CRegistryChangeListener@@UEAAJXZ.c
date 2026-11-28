/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1800A42C0
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180026198 (-TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800A3D90 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     SetThreadpoolWait_0 @ 0x180158CAA (SetThreadpoolWait_0.c)
 */

__int64 __fastcall CRegistryChangeListener::Shutdown(CRegistryChangeListener *this)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 4);
  if ( v2 )
    SetThreadpoolWait_0(v2, 0LL, 0LL);
  *((_QWORD *)this + 6) = 0LL;
  v3 = (_TP_WORK *)*((_QWORD *)this + 7);
  if ( v3 )
    SubmitThreadpoolWork(v3);
  return 0LL;
}
