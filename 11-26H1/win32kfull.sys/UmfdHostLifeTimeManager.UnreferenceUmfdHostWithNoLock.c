/*
 * XREFs of ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 * Callers:
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?ResetUmfdHostReadiness@UmfdHostLifeTimeManager@@CAXXZ
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void *v3; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(void **)(v2 + 24176);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
    *(_QWORD *)(v2 + 24176) = 0LL;
  }
}
