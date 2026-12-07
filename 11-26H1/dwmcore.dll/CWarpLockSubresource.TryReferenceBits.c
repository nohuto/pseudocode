/*
 * XREFs of ?TryReferenceBits@CWarpLockSubresource@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CWarpLockSubresource::TryReferenceBits(struct IUnknown *this, struct IUnknown **a2)
{
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)&this[1]);
  *a2 = this;
  return 0LL;
}
