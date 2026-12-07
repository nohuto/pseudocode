/*
 * XREFs of ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessConsumerDisconnect@CFlipManager@@IEAAXXZ
 *     ?ProcessProducerDisconnect@CFlipManager@@IEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UnregisterWithRegistry@CFlipManager@@AEAAXXZ
 */

__int64 __fastcall CFlipManager::Close(
        CFlipManager *this,
        struct _EPROCESS *a2,
        void *a3,
        __int64 a4,
        unsigned __int64 a5)
{
  if ( a4 == 1 && (a2 == *((struct _EPROCESS **)this + 6) || a2 == *((struct _EPROCESS **)this + 5)) )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 1);
    if ( a2 == *((struct _EPROCESS **)this + 6) )
    {
      CFlipManager::ProcessConsumerDisconnect((PRKEVENT *)this);
    }
    if ( a2 == *((struct _EPROCESS **)this + 5) )
    {
      CFlipManager::ProcessProducerDisconnect((CBackchannelManager **)this);
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 1);
  }
  if ( a5 == 1 )
  {
    CFlipManager::UnregisterWithRegistry(this);
  }
  return 0LL;
}
