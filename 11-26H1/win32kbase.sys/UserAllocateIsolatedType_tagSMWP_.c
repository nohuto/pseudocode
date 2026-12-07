/*
 * XREFs of ??$UserAllocateIsolatedType@UtagSMWP@@@@YAPEAUtagSMWP@@_K@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0DAAA@$0DA@@NSInstrumentation@@IEAAPEAXXZ
 */

_OWORD *__fastcall UserAllocateIsolatedType<tagSMWP>(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _OWORD *result; // rax
  __int64 *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(BugCheckParameter4, a2, a3) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 56);
  if ( v6 )
  {
    if ( BugCheckParameter4 > 0x30 )
    {
      KeBugCheckEx(0x164u, 0x20uLL, 0LL, 0x30uLL, BugCheckParameter4);
    }
    return NSInstrumentation::CTypeIsolation<12288,48>::Allocate(v6);
  }
  return result;
}
