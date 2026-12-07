/*
 * XREFs of ??$UserAllocateIsolatedType@UtagSVR_INSTANCE_INFO@@@@YAPEAUtagSVR_INSTANCE_INFO@@_K@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAAPEAXXZ
 */

__int64 __fastcall UserAllocateIsolatedType<tagSVR_INSTANCE_INFO>(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(BugCheckParameter4, a2, a3) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 80);
  if ( v6 )
  {
    if ( BugCheckParameter4 > 0x40 )
    {
      KeBugCheckEx(0x164u, 0x20uLL, 0LL, 0x40uLL, BugCheckParameter4);
    }
    return NSInstrumentation::CTypeIsolation<4096,64>::Allocate(v6);
  }
  return result;
}
