/*
 * XREFs of ??$UserFreeIsolatedType@UtagSBTRACK@@@@YAXPEAUtagSBTRACK@@@Z
 * Callers:
 *     xxxEndScroll
 *     xxxSBTrackInit
 * Callees:
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<tagSBTRACK>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rcx

  v5 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20968) + 40LL);
  if ( v5 )
  {
    NSInstrumentation::CTypeIsolation<28672,112>::Free(v5, a1);
  }
}
