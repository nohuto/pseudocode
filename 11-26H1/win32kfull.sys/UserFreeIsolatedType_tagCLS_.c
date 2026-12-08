/*
 * XREFs of ??$UserFreeIsolatedType@UtagCLS@@@@YAXPEAUtagCLS@@@Z
 * Callers:
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 * Callees:
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<tagCLS>(void *a1, __int64 a2)
{
  __int64 *v3; // rcx

  v3 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20968) + 8LL);
  if ( v3 )
  {
    NSInstrumentation::CTypeIsolation<36864,144>::Free(v3, a1);
  }
}
