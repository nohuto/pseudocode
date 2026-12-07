/*
 * XREFs of ?SwapPositioners@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??A?$array@_N$0L@@std@@QEAAAEA_N_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall PositionerPriority::SwapPositioners(RTL_SRWLOCK *a1, int a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  v5 = a3;
  wil::AcquireSRWLockExclusive(&v7, a1 + 3);
  *(_BYTE *)std::array<bool,11>::operator[]((__int64)&a1[4], v3) = 0;
  *(_BYTE *)std::array<bool,11>::operator[](v6, v5) = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
}
