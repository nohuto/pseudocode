/*
 * XREFs of ??$UserFreeIsolatedType@UtagPOPUPMENU@@@@YAXPEAUtagPOPUPMENU@@@Z
 * Callers:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 *     MNAllocPopup
 * Callees:
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<tagPOPUPMENU>(void *a1, __int64 a2)
{
  __int64 *v3; // rcx

  v3 = **(__int64 ***)(W32GetUserSessionState(a1, a2) + 20968);
  if ( v3 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Free(v3, a1);
  }
}
