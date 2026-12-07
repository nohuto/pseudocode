/*
 * XREFs of ??$UserAllocateIsolatedType@UtagWND@@@@YAPEAUtagWND@@_K@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 * Callees:
 *     ?AllocateType@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@QEAAPEAXXZ
 */

__int64 __fastcall UserAllocateIsolatedType<tagWND>(ULONG_PTR BugCheckParameter4, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 *v6; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(BugCheckParameter4, a2, a3) + 20968);
  result = 0LL;
  v6 = *(__int64 **)(v4 + 32);
  if ( v6 )
  {
    if ( BugCheckParameter4 > 0x1B0 )
    {
      KeBugCheckEx(0x164u, 0x20uLL, 0LL, 0x1B0uLL, BugCheckParameter4);
    }
    return NSInstrumentation::CTypeIsolation<110592,432>::AllocateType(v6);
  }
  return result;
}
