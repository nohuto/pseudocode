/*
 * XREFs of ??$UserFreeIsolatedType@UtagCLS@@@@YAXPEAUtagCLS@@@Z
 * Callers:
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 * Callees:
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<tagCLS>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rcx

  v5 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20968) + 8LL);
  if ( v5 )
  {
    NSInstrumentation::CTypeIsolation<36864,144>::Free(v5, a1);
  }
}
