/*
 * XREFs of ?GetEffectiveDpi@CNonLockingImmersiveMonitor@@UEAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetEffectiveDpi(
        CNonLockingImmersiveMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *))(**((_QWORD **)this + 1) + 192LL))(
           *((_QWORD *)this + 1),
           a2,
           a3);
}
