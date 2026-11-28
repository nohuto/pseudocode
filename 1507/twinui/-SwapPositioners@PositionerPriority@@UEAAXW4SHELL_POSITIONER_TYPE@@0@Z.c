/*
 * XREFs of ?SwapPositioners@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1804942E0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall PositionerPriority::SwapPositioners(RTL_SRWLOCK *a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  v5 = a3;
  wil::srwlock::lock_exclusive(a1 + 3, &SRWLock);
  v6 = SRWLock;
  *((_BYTE *)&a1[4].Ptr + v3) = 0;
  *((_BYTE *)&a1[4].Ptr + v5) = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
}
