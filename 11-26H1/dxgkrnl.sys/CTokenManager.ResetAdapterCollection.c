/*
 * XREFs of ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?InternalDiscard@CAdapterCollection@@AEAAXXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 */

void __fastcall CTokenManager::ResetAdapterCollection(CTokenManager *this)
{
  CTokenManager::AcquireTokenManagerLock(this);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 18, 0);
  *((_BYTE *)this + 152) = 1;
  CAdapterCollection::InternalDiscard((CTokenManager *)((char *)this + 104));
  CPushLockCriticalSection::Release((CTokenManager *)((char *)this + 144));
  *((_DWORD *)this + 20) = 0;
  CTokenManager::ReleaseTokenManagerLock(this);
}
