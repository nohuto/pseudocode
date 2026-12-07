/*
 * XREFs of ??$UserAllocateIsolatedType@UtagUMENU@@@@YAPEAUtagUMENU@@_K@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?GetAllocationSize@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@SAIXZ
 */

__int64 __fastcall UserAllocateIsolatedType<tagUMENU>(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 *v6; // rcx
  unsigned int AllocationSize; // eax

  v4 = *(_QWORD *)(W32GetUserSessionState(BugCheckParameter4, a2, a3) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 24);
  if ( v6 )
  {
    if ( BugCheckParameter4 > 0x70 )
    {
      AllocationSize = NSInstrumentation::CTypeIsolation<16384,112>::GetAllocationSize((__int64)v6, v4);
      KeBugCheckEx(0x164u, 0x20uLL, 0LL, AllocationSize, BugCheckParameter4);
    }
    return NSInstrumentation::CTypeIsolation<16384,112>::Allocate(v6);
  }
  return result;
}
