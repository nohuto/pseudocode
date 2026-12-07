/*
 * XREFs of ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 */

__int64 __fastcall CImmersiveMonitor::QueryConnectedObjects(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService(this + 1, a2, a3, a4);
}
