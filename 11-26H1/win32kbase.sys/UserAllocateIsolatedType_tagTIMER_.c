/*
 * XREFs of ??$UserAllocateIsolatedType@UtagTIMER@@@@YAPEAUtagTIMER@@_K@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 */

__int64 __fastcall UserAllocateIsolatedType<tagTIMER>(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(BugCheckParameter4, a2, a3) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 136);
  if ( v6 )
  {
    if ( BugCheckParameter4 > 0x90 )
    {
      KeBugCheckEx(0x164u, 0x20uLL, 0LL, 0x90uLL, BugCheckParameter4);
    }
    return NSInstrumentation::CTypeIsolation<36864,144>::Allocate(v6);
  }
  return result;
}
