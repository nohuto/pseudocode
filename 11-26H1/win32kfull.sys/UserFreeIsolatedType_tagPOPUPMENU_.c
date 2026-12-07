/*
 * XREFs of ??$UserFreeIsolatedType@UtagPOPUPMENU@@@@YAXPEAUtagPOPUPMENU@@@Z
 * Callers:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 *     MNAllocPopup
 * Callees:
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<tagPOPUPMENU>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rcx

  v5 = **(__int64 ***)(W32GetUserSessionState(a1, a2, a3, a4) + 20968);
  if ( v5 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Free(v5, a1);
  }
}
