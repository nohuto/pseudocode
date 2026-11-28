/*
 * XREFs of ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180237D5C
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18005E050 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1801CC750 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801534A8 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::CopyTo(
        Microsoft::WRL::AgileRef *this,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  return Microsoft::WRL::AgileRef::InternalResolve(this, a2, (void **)a3);
}
