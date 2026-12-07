/*
 * XREFs of ?RemovePositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??A?$array@_N$0L@@std@@QEAAAEA_N_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall PositionerPriority::RemovePositioner(RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v4, a1 + 3);
  *(_BYTE *)std::array<bool,11>::operator[]((__int64)&a1[4], v2) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}
