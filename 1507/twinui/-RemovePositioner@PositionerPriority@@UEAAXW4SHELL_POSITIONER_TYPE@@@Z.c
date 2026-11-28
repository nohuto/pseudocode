/*
 * XREFs of ?RemovePositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z @ 0x180494220
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall PositionerPriority::RemovePositioner(RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  wil::srwlock::lock_exclusive(a1 + 3, &SRWLock);
  v4 = SRWLock;
  *((_BYTE *)&a1[4].Ptr + v2) = 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
