/*
 * XREFs of ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 *     GreSystemProcessCallout
 *     UmfdIsCurrentProcessUmfdHostNoLock
 * Callees:
 *     <none>
 */

bool __fastcall UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  return *(_QWORD *)(v2 + 24176) == PsGetCurrentProcess(v4, v3, v5, v6);
}
