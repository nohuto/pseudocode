/*
 * XREFs of ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 * Callers:
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     <none>
 */

void __fastcall UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  PVOID *v3; // rbx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(PVOID **)(v2 + 24152);
  if ( v3 )
  {
    ExFreePoolWithTag(v3[6], 0);
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(v2 + 24152) = 0LL;
  }
}
