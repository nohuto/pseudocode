/*
 * XREFs of ??$UserAllocateIsolatedType@UtagCLS@@@@YAPEAUtagCLS@@_K@Z
 * Callers:
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 */

__int64 __fastcall UserAllocateIsolatedType<tagCLS>(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 8);
  if ( v6 )
  {
    return NSInstrumentation::CTypeIsolation<36864,144>::Allocate(v6);
  }
  return result;
}
