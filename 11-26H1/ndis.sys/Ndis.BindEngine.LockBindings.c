/*
 * XREFs of ?LockBindings@BindEngine@Ndis@@QEAAXXZ
 * Callers:
 *     ndisEtwWriteMiniportRundown
 * Callees:
 *     <none>
 */

void __fastcall Ndis::BindEngine::LockBindings(Ndis::BindEngine *this)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)&this->m_lock, 0);
}
