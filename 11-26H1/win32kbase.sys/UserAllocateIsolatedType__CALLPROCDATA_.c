/*
 * XREFs of ??$UserAllocateIsolatedType@U_CALLPROCDATA@@@@YAPEAU_CALLPROCDATA@@_K@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@IEAAPEAXXZ
 */

__int64 __fastcall UserAllocateIsolatedType<_CALLPROCDATA>(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(BugCheckParameter4, a2, a3) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 72);
  if ( v6 )
  {
    if ( BugCheckParameter4 > 0x50 )
    {
      KeBugCheckEx(0x164u, 0x20uLL, 0LL, 0x50uLL, BugCheckParameter4);
    }
    return NSInstrumentation::CTypeIsolation<20480,80>::Allocate(v6);
  }
  return result;
}
